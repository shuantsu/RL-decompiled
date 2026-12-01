/* sub_1402d8f80 @ 0x1402d8f80
 * 204 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d901f atexit
 *   0x1402d9034 sub_1402ea570
 *   0x1402d9041 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423d1b30 g_1423d1b30 addr|arg
 *   0x1423d1b50 g_1423d1b50 read|write 4
 * interface:
 *   signature: void sub_1402d8f80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ea570_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ea570_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d8f80 sub_1402d8f80 (204 bytes)
// likely: that there is no result (heuristic)
void sub_1402d8f80(struct s_1402ea570_1 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_1423d1b50;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423d1b50 = v1 | 1;
        local_38 = 0xa36233e4;
        local_34 = 0x6ed443d4;
        local_30 = 0xe32b7f34;
        local_2c = 0xa73f272a;
        local_28 = 0x5c763453;
        local_24 = 0xbd66db45;
        local_20 = 0xf54dd3ac;
        local_1c = 0xf757a157;
        v2 = (uint64_t)&local_38;
        v3 = (void *)&g_1423d1b30;
        do {
            v4 = v2 + 4;
            *(uint32_u *)v3 = *(uint32_u *)v2;
            v2 = v4;
            v3 = v3 + 4;
        } while (v2 != (uint64_t)local_18);
        atexit(sub_141a02210);
    }
    sub_1402ea570(&g_1423d1b30, a1, 0xc1832a9e);
    return;
}
