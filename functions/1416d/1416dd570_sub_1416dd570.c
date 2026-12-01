/* sub_1416dd570 @ 0x1416dd570
 * 129 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dd589 (indirect)
 *   0x1416dd593 (indirect)
 *   0x1416dd59d (indirect)
 *   0x1416dd5a7 (indirect)
 *   0x1416dd5b1 (indirect)
 *   0x1416dd5bb (indirect)
 *   0x1416dd5c5 (indirect)
 *   0x1416dd5cf (indirect)
 *   0x1416dd5d8 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416dd570(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dd570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dd570_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd570_0) == 88, "");

// 0x1416dd570 sub_1416dd570 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1416dd570(struct s_1416dd570_0 *a1)
{
    struct s_1416dd570_0 *v1;

    while (a1 != NULL) {
        v1 = (struct s_1416dd570_0 *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x38_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x28_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x18_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x20_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x50_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x48_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
        a1 = v1;
    }
    return;
}
