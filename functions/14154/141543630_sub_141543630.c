/* sub_141543630 @ 0x141543630
 * 110 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154364f sub_141613380
 *   0x14154365a sub_14165b0e0
 *   0x14154366a sub_1413c5580
 * tail calls:
 *   sub_141622670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141543630(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141543630_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543630_2) == 17, "");

struct s_141543630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543630_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141543630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543630_32) == 28, "");

// 0x141543630 sub_141543630 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141543630(uint64_t a1, struct s_141543630_1 *a2, struct s_141543630_2 *a3, struct s_141622670_0 *a4)
{
    struct s_141543630_32 *v1;
    uint32_t v2;
    uint8_t local_18[8];
    uint64_t local_10;

    if (((uint8_t)a3->f0x0_32 & 0x1f) == 1) {
        sub_141622670(a4, (a3->f0x10_8 != 0 ? (uint32_t)32 : 40) + a2->f0x10_64); return;
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
    v1 = (struct s_141543630_32 *)local_10;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    sub_1413c5580(v1);
    return;
}
