/* sub_141546e60 @ 0x141546e60
 * 97 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141546e80 sub_141613380
 *   0x141546e8b sub_14165b0e0
 *   0x141546e9b sub_1413c5580
 * tail calls:
 *   sub_141622670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141546e60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141546e60_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546e60_2) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141546e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546e60_32) == 28, "");

// 0x141546e60 sub_141546e60 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141546e60(uint64_t a1, struct s_141613380_2 *a2, struct s_141546e60_2 *a3, struct s_141622670_0 *a4)
{
    struct s_141546e60_32 *v1;
    uint32_t v2;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((uint8_t)(a3->f0x0_32 & 0x1f) == 11) {
        sub_141622670(a4, a3->f0x10_64 + 56); return;
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
    v1 = (struct s_141546e60_32 *)local_10;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    sub_1413c5580(v1);
    return;
}
