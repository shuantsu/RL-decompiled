/* sub_14122c810 @ 0x14122c810
 * 78 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c815 __chkstk
 * tail calls:
 *   sub_141244330
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14122c810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122c810_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c810_3) == 36, "");

// 0x14122c810 sub_14122c810 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_14122c810(void *a1, uint64_t a2, uint64_t a3, struct s_14122c810_3 *a4)
{
    int64_t v1;
    uint8_t v2;
    uint64_t v3;

    __chkstk();
    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = a4->f0x20_32;
    if ((v2 & 1) != 0 && v1 == 0) {
        return 0xffffffff;
    }
    if ((v2 & 2) == 0 || v1 > -1) {
        v3 = 0;
    } else {
        v1 = -v1;
        v3 = 1;
    }
    return sub_141244330(a2, v1, v3);
}
