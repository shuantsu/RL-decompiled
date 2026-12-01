/* sub_141246100 @ 0x141246100
 * 221 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124610b __chkstk
 *   0x141246124 sub_1411ec540
 *   0x141246150 sub_1411ec020
 *   0x14124615b sub_1411ec540
 *   0x141246177 sub_1411ec790
 *   0x14124618c sub_1411ec790
 *   0x1412461a5 sub_1411ec790
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141246100(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ffb00_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141246100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec020_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246100_0) == 12, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_141246100_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246100_16) == 20, "");

struct s_141246100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246100_32) == 20, "");

struct s_141246100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246100_33) == 20, "");

struct s_141246100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246100_34) == 20, "");

// 0x141246100 sub_141246100 (221 bytes)
// likely: the result (heuristic)
struct s_141246100_16 *sub_141246100(struct s_141246100_0 *a1, int32_t a2)
{
    struct s_1411ec020_0 *v1;
    struct s_141246100_16 *v2;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_141246100_34 *v6;
    int32_t v7;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    if ((int32_t)sub_1411ec540(a1->f0x0_64) <= a2) {
        return NULL;
    }
    if (a2 < 0) {
        return NULL;
    }
    v1 = (struct s_1411ec020_0 *)a1->f0x0_64;
    v2 = (struct s_141246100_16 *)sub_1411ec020(v1, (uint32_t)a2);
    v3 = sub_1411ec540(v1);
    a1->f0x8_32 = 1;
    if ((uint32_t)a2 == (uint32_t)v3) {
        return v2;
    }
    if (a2 == 0) {
        v4 = v2->f0x10_32 - 1;
    } else {
        v4 = *(uint32_u *)(sub_1411ec790(v1, (uint32_t)(a2 - 1)) + 16);
    }
    if ((int32_t)(v4 + 1) < *(int32_u *)(sub_1411ec790(v1, (uint32_t)a2) + 16) && a2 < (int32_t)v3) {
        v5 = a2;
        do {
            v6 = (struct s_141246100_34 *)sub_1411ec790(v1, v5);
            v7 = v5 + 1;
            v6->f0x10_32 = v6->f0x10_32 - 1;
            v5 = v7;
        } while ((int32_t)v5 < (int32_t)v3);
    }
    return v2;
}
