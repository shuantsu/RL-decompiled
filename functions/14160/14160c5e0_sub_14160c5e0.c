/* sub_14160c5e0 @ 0x14160c5e0
 * 103 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160c5ff sub_140700b80
 *   0x14160c60e sub_141374610
 *   0x14160c637 sub_141686040
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160c5e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160c5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141686040_0 * */
    uint8_t _pad_0x60[24];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c5e0_0) == 121, "");

struct s_14160c5e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c5e0_3) == 72, "");

struct s_141686040_0; /* likely: accessed elsewhere (types.h) */

// 0x14160c5e0 sub_14160c5e0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_14160c5e0(struct s_14160c5e0_0 *a1, uint64_t a2, uint64_t a3, struct s_14160c5e0_3 *a4)
{
    if (a1->f0x58_64 == 0) {
        return;
    }
    if (a3 != 0) {
        sub_141374610((void *)a1 + 112, *(uint64_u *)*(uint64_u *)sub_140700b80(a3));
    }
    if (a4 != NULL) {
        a1->f0x78_8 = a4->f0x40_f64 > 0.0;
    }
    sub_141686040(a1->f0x58_64, (void *)a1 + 112, a1->f0x78_8) /* likely */;
    return;
}
