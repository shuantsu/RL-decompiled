/* __scrt_initialize_onexit_tables @ 0x141709b60
 * name: __scrt_initialize_onexit_tables (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code; its calls not checked
 * 139 bytes, 12 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709b76 sub_14170a5dc
 *   0x141709b8a _initialize_onexit_table (import)
 *   0x141709b9a _initialize_onexit_table (import)
 *   0x141709be5 __scrt_fastfail
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142536b19 g_142536b19 read|write 1
 *   0x142536b20 g_142536b20 write|arg 16
 *   0x142536b30 g_142536b30 write 8
 *   0x142536b38 g_142536b38 write|arg 16
 *   0x142536b48 g_142536b48 write 8
 * interface:
 *   signature: i8@rax __scrt_initialize_onexit_tables(i32 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709b60 __scrt_initialize_onexit_tables (139 bytes)
// likely: the result (heuristic)
int8_t __scrt_initialize_onexit_tables(uint32_t a1)
{
    uint64_t rax; // = rax at entry

    if (*(uint8_t *)&g_142536b19 != 0) {
        return 1;
    }
    if (a1 > 1) {
        __scrt_fastfail();
        __trap("bp");
    }
    if ((uint32_t)sub_14170a5dc() != 0 && a1 == 0) {
        rax = _initialize_onexit_table(&g_142536b20) /* likely */;
        if ((uint32_t)rax == 0) {
            rax = _initialize_onexit_table(&g_142536b38) /* likely */;
            if ((uint32_t)rax == 0) {
                *(uint8_t *)&g_142536b19 = 1;
                return 1;
            }
        }
        return 0;
    }
    *(uint64_u *)&g_142536b20 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_142536b20 + 8) = 0xffffffffffffffff;
    *(uint64_u *)&g_142536b30 = 0xffffffffffffffff;
    *(uint64_u *)&g_142536b38 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_142536b38 + 8) = 0xffffffffffffffff;
    *(uint64_u *)&g_142536b48 = 0xffffffffffffffff;
    rax = 0xffffffffffffffff;
    *(uint8_t *)&g_142536b19 = 1;
    return 1;
}
