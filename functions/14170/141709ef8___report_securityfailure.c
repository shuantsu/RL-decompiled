/* __report_securityfailure @ 0x141709ef8
 * name: __report_securityfailure (library signature, likely: MSVC 14.44 libcmt)
 * library signature: code and calls, round 1
 * 157 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709f05 IsProcessorFeaturePresent (import)
 *   0x141709f1e capture_current_context
 *   0x141709f8a __raise_securityfailure
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142068d38 g_142068d38 arg
 *   0x142536b50 g_142536b50 write 4
 *   0x142536b54 g_142536b54 write 4
 *   0x142536b60 g_142536b60 write 8
 *   0x142536b68 g_142536b68 write 4
 *   0x142536b70 g_142536b70 write 8
 *   0x142536bf0 g_142536bf0 arg
 *   0x142536c88 g_142536c88 write 8
 *   0x142536ce8 g_142536ce8 read|write 8
 * interface:
 *   signature: void __report_securityfailure(i32 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709ef8 __report_securityfailure (157 bytes)
// likely: that there is no result (heuristic)
void __report_securityfailure(uint32_t a1)
{
    uint64_t ret_addr; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if ((uint32_t)IsProcessorFeaturePresent(23) /* likely */ == 0) {
        capture_current_context(&g_142536bf0);
        *(uint64_u *)&g_142536ce8 = ret_addr;
        *(ptr_u *)&g_142536c88 = &shadow_0;
        *(uint64_u *)&g_142536b60 = *(uint64_u *)&g_142536ce8;
        *(uint32_u *)&g_142536b50 = 0xc0000409;
        *(uint32_u *)&g_142536b54 = 1;
        *(uint32_u *)&g_142536b68 = 1;
        *(uint64_u *)&g_142536b70 = shadow_0;
        __raise_securityfailure(&g_142068d38) /* likely */;
        return;
    }
    __trap("abort");
}
