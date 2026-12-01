/* sub_14155fcc0 @ 0x14155fcc0
 * 155 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155fceb sub_141613380
 *   0x14155fcf6 sub_14165b0e0
 *   0x14155fd06 sub_1413c5580
 *   0x14155fd31 sub_141650600
 *   0x14155fd38 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155fcc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155fcc0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fcc0_2) == 20, "");

struct s_14155fcc0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fcc0_3) == 4, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14155fcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fcc0_32) == 28, "");

// 0x14155fcc0 sub_14155fcc0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14155fcc0(uint64_t a1, struct s_141613380_2 *a2, struct s_14155fcc0_2 *a3, struct s_14155fcc0_3 *a4)
{
    uint32_t v1, v2, v4;
    struct s_14155fcc0_32 *v3;
    uint8_t local_18[16];

    if ((a3->f0x0_32 & 0x1f) - 2 < 2) {
        v1 = a4->f0x0_32;
        v2 = a3->f0x10_32;
        if ((uint8_t)(v1 & 0x1f) >= 10) {
            if (((uint8_t)(v1 >> 9) & 1) == 0) {
                sub_141650390(a4);
            } else {
                sub_141650600(a4);
            }
        }
        a4->f0x0_32 = a4->f0x0_32 & 0xffffffe3;
        a4->f0x0_32 = a4->f0x0_32 | 3;
        *(uint32_u *)local_18 = v2;
        *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
    } else {
        sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
        v3 = *(ptr_u *)&local_18[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
