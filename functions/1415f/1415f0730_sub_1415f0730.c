/* sub_1415f0730 @ 0x1415f0730
 * 215 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f075b (indirect)
 *   0x1415f0768 sub_1413c4da0
 *   0x1415f077d sub_141622670
 *   0x1415f078d sub_1413c5580
 *   0x1415f07a4 sub_1413c5280
 *   0x1415f07d8 sub_141650600
 *   0x1415f07df sub_141650390
 * tail calls:
 *   sub_141622670
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f0730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_1) == 4, "");

struct s_1415f0730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f0730_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_0) == 72, "");

struct s_1415f0730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f0730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_32) == 136, "");

struct s_1415f0730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f0730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_33) == 24, "");

struct s_1415f0730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_35) == 28, "");

struct s_1415f0730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0730_36) == 28, "");

// 0x1415f0730 sub_1415f0730 (215 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0730(struct s_1415f0730_0 *a1, struct s_1415f0730_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v9;
    struct s_1415f0730_33 *v4;
    struct s_1415f0730_34 *v5;
    struct s_1415f0730_35 *v7;
    struct s_1415f0730_36 *v8;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 72;
        if ((uint32_t)sub_1413c5280(v2) != 0) {
            sub_141622670(a2, v2); return;
        }
        v3 = a2->f0x0_32;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
        a2->f0x0_32 = a2->f0x0_32 | 0xc;
        *(uint64_u *)local_18 = 0;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    } else {
        v4 = *(ptr_u *)(a1->f0x28_64 + 128);
        v5 = (struct s_1415f0730_34 *)v4->f0x10_64;
        v6 = (void *)VCALL(v1, 1)(v1, v1, v4) /* likely */;
        v7 = (struct s_1415f0730_35 *)sub_1413c4da0(v5->f0x1f8_64, v6);
        shadow_0 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        sub_141622670(a2, &shadow_0);
        v8 = (struct s_1415f0730_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
            return;
        }
    }
    return;
}
