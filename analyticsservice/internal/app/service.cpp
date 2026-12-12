#include "analyticsservice/internal/app/service.hpp"

namespace example::analytics_service::app {

boost::asio::awaitable<void> Service::customMakersInit(servicelib::Context context) {
  (void)context;
  makers_.invoke_analytics_substream = [substream =
      getAnalyzeAnalyticsSubstreamSubStream()](
      servicelib::Context, const servicelib::config::MapStreamConfig&, servicelib::IServiceEnvironment&)
      -> boost::asio::awaitable<
          std::unique_ptr<functions::InvokeAnalyticsSubstream>> {
    co_return std::make_unique<functions::InvokeAnalyticsSubstream>(substream);
  };
  co_return;
}

boost::asio::awaitable<void> Service::customFunctionsInit(servicelib::Context context) {
  (void)context;
  // Add only explicit post-construction customization here.
  co_return;
}
boost::asio::awaitable<void> Service::serviceInit(servicelib::Context) { co_return; }
boost::asio::awaitable<void> Service::serviceStarted(servicelib::Context) { co_return; }
boost::asio::awaitable<void> Service::serviceStopping(servicelib::Context) { co_return; }

}  // namespace example::analytics_service::app
