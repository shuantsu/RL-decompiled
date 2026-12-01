/* sub_14151cb20 @ 0x14151cb20
 * 461 bytes, 15 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151cb54 (indirect)
 *   0x14151cb6c class_14201f348::class_14201f348
 *   0x14151cb8f (indirect)
 *   0x14151cba2 sub_1414fd840
 *   0x14151cbb5 class_14201b090::class_14201b090
 *   0x14151cbfb sub_141508580
 *   0x14151cc23 sub_14152c640
 *   0x14151cc72 sub_1415245a0
 *   0x14151cca2 (indirect)
 *   0x14151ccb2 sub_1414e77a0
 *   0x14151ccce sub_14151f780
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142018410 g_142018410 arg
 *   0x14201b090 g_14201b090 stored
 *   0x14201b0d8 g_14201b0d8 stored
 *   0x14201b180 g_14201b180 stored
 * interface:
 *   signature: i64@rax sub_14151cb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14151cb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151cb20_33 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_14151cb20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151cb20_1) == 104, "");

struct s_14151cb20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14151cb20_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151cb20_0) == 17, "");

struct s_14151cb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151cb20_32) == 28, "");

struct s_14151cb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d2c50_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151cb20_33) == 32, "");

struct s_1414d2c50_2; /* likely: accessed elsewhere (types.h) */

struct class_14201b090; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_14151cb20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151cb20_34) == 40, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14151cb20 sub_14151cb20 (461 bytes)
// likely: the result (heuristic)
struct s_14151cb20_0 *sub_14151cb20(struct s_14151cb20_0 *a1, struct s_14151cb20_1 *a2)
{
    void *v1, *v3;
    struct s_14151cb20_32 *v2, *v5;
    struct class_14201b090 *v4;
    struct s_14151cb20_34 *v6;
    struct s_1415245a0_1 *v7;
    uint32_t v8;
    uint64_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_38 = (uint64_t)a2;
    v1 = (void *)a2->f0x30_64;
    local_30 = 8;
    v2 = (struct s_14151cb20_32 *)VCALL(v1, 10)(v1, 176, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct s_14151cb20_32 *)class_14201f348__ctor((struct class_14201f348 *)v2, &local_38, *(uint64_u *)(a2->f0x28_64 + 24));
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    v3 = (void *)a2->f0x30_64;
    v4 = (struct class_14201b090 *)VCALL(v3, 10)(v3, 168, 0) /* likely */;
    if (v4 != NULL) {
        class_14201b090__ctor(v4, &local_38, sub_1414fd840(a2, 1), a1);
        *(uint8_t *)shadow_0 = 1;
        v4->vt = (void *)&g_14201b090;
        v4->f0x20_64 = (uint64_t)&g_14201b0d8;
        v4->f0x68_64 = (uint64_t)&g_14201b180;
        sub_141508580(__noarg, v4, &local_38, &g_142018410, shadow_0);
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v4;
    sub_14152c640(a2, 27, shadow_0);
    v5 = (struct s_14151cb20_32 *)a1->f0x0_64;
    v6 = (struct s_14151cb20_34 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    local_28 = 8;
    local_10 = 0;
    local_20 = (uint64_t)v5;
    if (v5 != NULL) {
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
    }
    v7 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_18 = 0;
    if (v7 != NULL) {
        sub_1415245a0(&local_20, v7, a1->f0x10_8 & 1);
    }
    VCALL(&v6->f0x20_64, 10)((void *)v6 + 32, &local_38, *(uint64_u *)(a2->f0x28_64 + 24) + 528, &local_28, shadow_0) /* likely */;
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    if (v4 != NULL) {
        v8 = v4->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v8 - 1;
            sub_14151f780(v4);
        }
    }
    return a1;
}
