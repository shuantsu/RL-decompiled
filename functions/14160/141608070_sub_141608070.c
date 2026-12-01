/* sub_141608070 @ 0x141608070
 * 200 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608099 sub_141613380
 *   0x1416080a4 sub_14165ad20
 *   0x1416080b9 sub_1413c5580
 * tail calls:
 *   sub_1413c4780
 *   sub_1413c4780
 *   sub_1413c4780
 *   sub_1413c4780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216f4 "none"
 *   0x142021754 "center"
 *   0x14202177c "top"
 *   0x142021780 "bottom"
 * interface:
 *   signature: void sub_141608070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608070_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608070_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608070_2) == 104, "");

struct s_141608070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608070_0) == 48, "");

struct s_141608070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608070_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141608070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608070_33) == 28, "");

struct s_141608070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141608070_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608070_34) == 232, "");

struct s_141608070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608070_35) == 329, "");

// 0x141608070 sub_141608070 (200 bytes)
// likely: that there is no result (heuristic)
void sub_141608070(struct s_141608070_0 *a1, void *a2, struct s_141608070_2 *a3)
{
    struct s_141613380_2 *v1;
    struct s_141608070_33 *v2;
    uint32_t v3, v4;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 == NULL) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v1, sub_141613380(local_18, 1507, v1));
        v2 = (struct s_141608070_33 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 != 1) {
            return;
        }
        sub_1413c5580(v2);
        return;
    }
    v4 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x60_64 + 224) + 328) >> 2) & 3;
    if (v4 == 1) {
        sub_1413c4780(a2, "top"); return;
    }
    if (v4 == 2) {
        sub_1413c4780(a2, "bottom"); return;
    }
    if (v4 == 3) {
        sub_1413c4780(a2, "center"); return;
    }
    sub_1413c4780(a2, "none"); return;
}
