#include "analyticsservice/internal/app/service.hpp"

namespace example::analytics_service::app {

boost::asio::awaitable<void> Service::customMakersInit(
    servicelib::Context context) {
  (void)context;
  makers_.invoke_analytics_substream =
      [substream = getAnalyzeAnalyticsSubstreamSubStream()](
          servicelib::Context context,
          const servicelib::config::MapStreamConfig& config,
          servicelib::IServiceEnvironment& environment)
      -> boost::asio::awaitable<
          std::unique_ptr<functions::InvokeAnalyticsSubstream>> {
    const functions::InvokeAnalyticsSubstreamDependencies dependencies{
        .analyzeAnalyticsSubstream = substream};
    co_return co_await functions::MakeInvokeAnalyticsSubstream(
        std::move(context), config, environment, &dependencies);
  };
  co_return;
}

boost::asio::awaitable<void> Service::customFunctionsInit(
    servicelib::Context context) {
  (void)context;
  // Add only explicit post-construction customization here.
  co_return;
}
boost::asio::awaitable<void> Service::serviceInit(servicelib::Context) {
  co_return;
}
boost::asio::awaitable<void> Service::serviceStarted(servicelib::Context) {
  co_return;
}
boost::asio::awaitable<void> Service::serviceStopping(servicelib::Context) {
  co_return;
}

}  // namespace example::analytics_service::app
