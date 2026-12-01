/* __security_init_cookie @ 0x14170a844
 * name: __security_init_cookie (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code
 * 175 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a873 GetSystemTimeAsFileTime (import)
 *   0x14170a881 GetCurrentThreadId (import)
 *   0x14170a88d GetCurrentProcessId (import)
 *   0x14170a89d QueryPerformanceCounter (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read|write 8
 *   0x1423a8880 g_1423a8880 write 8
 * interface:
 *   signature: void __security_init_cookie()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a844 __security_init_cookie (175 bytes)
// likely: that there is no result (heuristic)
void __security_init_cookie(void)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_1423a8840;
    if (v1 == 0x2b992ddfa232) {
        shadow_0 = 0;
        GetSystemTimeAsFileTime(&shadow_0) /* likely */;
        local_18 = shadow_0;
        v2 = GetCurrentThreadId() /* likely */;
        local_18 = local_18 ^ (uint32_t)v2;
        v3 = GetCurrentProcessId() /* likely */;
        local_18 = local_18 ^ (uint32_t)v3;
        QueryPerformanceCounter(shadow_1) /* likely */;
        v4 = (((uint64_t)*(uint32_u *)shadow_1 << 32) ^ *(uint64_u *)shadow_1 ^ local_18 ^ (uint64_t)&local_18) & 0xffffffffffff;
        v1 = v4 == 0x2b992ddfa232 ? 0x2b992ddfa233 : v4;
        *(uint64_u *)&g_1423a8840 = v1;
    }
    *(uint64_u *)&g_1423a8880 = ~v1;
    return;
}
