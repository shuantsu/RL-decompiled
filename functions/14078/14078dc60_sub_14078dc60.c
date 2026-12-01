/* sub_14078dc60 @ 0x14078dc60
 * 146 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078dc8a sub_14080a340
 *   0x14078dcb2 sub_140788670
 *   0x14078dccc sub_1407a8470
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14078dc60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078dc60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078dc60_2) == 12, "");

struct s_14078dc60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078dc60_1) == 12, "");

struct s_14078dc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078dc60_32) == 652, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

// 0x14078dc60 sub_14078dc60 (146 bytes)
// likely: the result (heuristic)
struct s_14078dc60_1 *sub_14078dc60(uint64_t a1, struct s_14078dc60_1 *a2, struct s_14078dc60_2 *a3, uint128_t a4)
{
    struct s_14078dc60_32 *v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    local_28 = 0;
    v1 = (struct s_14078dc60_32 *)sub_14080a340();
    if (v1 != NULL) {
        if ((uint32_t)sub_140788670(a3, v1->f0x288_32, &local_20, &local_28, 0) != 0) {
            sub_1407a8470(local_28, a3, a4, 1);
        }
    }
    v2 = a3->f0x8_32;
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_32 = v2;
    return a2;
}
