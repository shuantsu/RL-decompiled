/* sub_141746bc0 @ 0x141746bc0
 * 136 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141746bf0 sub_14174a500
 *   0x141746c1a sub_1417471a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab948 g_1423ab948 arg
 *   0x1423ab950 g_1423ab950 write 8
 *   0x1425574a0 g_1425574a0 read|write 1
 *   0x1425574a8 g_1425574a8 read|write 8
 *   0x1425574b0 g_1425574b0 write 4
 *   0x1425574b4 g_1425574b4 write 4
 *   0x1425574b8 g_1425574b8 write 1
 * interface:
 *   signature: i64@rax sub_141746bc0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141746bc0 sub_141746bc0 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_141746bc0(void *a1, uint64_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint8_t *)&g_1425574a0 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = *(uint64_u *)&g_1425574a8;
    *(uint8_t *)&g_1425574a0 = 1;
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = sub_14174a500(0x2080400, a2, a1, shadow_2);
    *(uint64_u *)&g_1425574a8 = rax;
    if (rax == 0) {
        return rax;
    }
    if (a1 != NULL) {
        *(ptr_u *)&g_1423ab950 = a1;
        rax = sub_1417471a0(&g_1423ab948);
    }
    *(uint32_u *)&g_1425574b4 = 0x3ccccccd;
    *(uint32_u *)&g_1425574b0 = 0;
    *(uint8_t *)&g_1425574b8 = 0;
    return (rax & 0xffffffffffffff00) | 1;
}
