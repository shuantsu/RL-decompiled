/* sub_1415fcaa0 @ 0x1415fcaa0
 * 191 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fcad8 sub_1413c4ca0
 *   0x1415fcaf6 sub_141636990
 *   0x1415fcb1a sub_141572050
 *   0x1415fcb47 sub_1413c5580
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415fcaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415fcaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_1415fcaa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcaa0_32) == 136, "");

struct s_1415fcaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fcaa0_34 * */
    uint8_t _pad_0x18[432];
    uint64_t f0x1c8_64; /* struct s_141636990_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcaa0_33) == 464, "");

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_1415fcaa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcaa0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fcaa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcaa0_35) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fcaa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcaa0_36) == 28, "");

// 0x1415fcaa0 sub_1415fcaa0 (191 bytes)
// likely: the result (heuristic)
int32_t sub_1415fcaa0(struct class_14204bca8 *a1, void *a2)
{
    struct s_1415fcaa0_32 *v1;
    struct s_1415fcaa0_33 *v2;
    struct s_141636990_3 *v3;
    struct s_1415fcaa0_34 *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1415fcaa0_35 *v6;
    struct s_1415fcaa0_36 *v10;
    uint32_t v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1415fcaa0_32 *)a1->f0x28_64;
    v2 = (struct s_1415fcaa0_33 *)v1->f0x80_64;
    v3 = (struct s_141636990_3 *)v2->f0x1c8_64;
    v4 = (struct s_1415fcaa0_34 *)v2->f0x10_64;
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint8_t *)(a2 + v5) != 0);
    v6 = (struct s_1415fcaa0_35 *)sub_1413c4ca0(v4->f0x1f8_64, a2, v5, 0);
    shadow_0 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_141636990((void *)v1 + 40, &shadow_2, &shadow_0, v3);
    v7 = shadow_2;
    if ((int64_t)v7 < 0) {
        v8 = 0;
    } else {
        v9 = v1->f0x28_64;
        if (v7 >= v9) {
            v8 = v1->f0x38_64 + 16 + ((uint32_t)v7 - v9) * 56;
        } else {
            v8 = sub_141572050(v1->f0x30_64, v7);
        }
    }
    v10 = (struct s_1415fcaa0_36 *)shadow_0;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return (int32_t)(*(uint32_u *)v8 << 5) >> 15;
}
