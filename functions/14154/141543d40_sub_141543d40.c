/* sub_141543d40 @ 0x141543d40
 * 157 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141543d7b sub_14163b3c0
 *   0x141543d83 sub_14163f7e0
 *   0x141543d9d sub_141622670
 *   0x141543dc2 sub_14155f150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141543d40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141543d40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543d40_2) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141543d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543d40_1) == 24, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141543d40 sub_141543d40 (157 bytes)
// likely: that there is no result (heuristic)
void sub_141543d40(uint64_t a1, struct s_141543d40_1 *a2, struct s_141543d40_2 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    v2 = a6;
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v3 = a3->f0x10_64;
        if (v3 == sub_14163f7e0(sub_14163b3c0(a2))) {
            sub_141622670(a4, a2->f0x10_64 + 120);
            return;
        }
    }
    sub_14155f150(__noarg, a2, a3, a4, v1, v2);
    return;
}
