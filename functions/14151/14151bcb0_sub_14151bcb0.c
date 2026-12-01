/* sub_14151bcb0 @ 0x14151bcb0
 * 441 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151bcdd (indirect)
 *   0x14151bced class_14201f4a8::class_14201f4a8
 *   0x14151bd10 (indirect)
 *   0x14151bd23 sub_1414fd840
 *   0x14151bd36 class_14201df80::class_14201df80
 *   0x14151bd7c sub_141508580
 *   0x14151bda4 sub_14152c640
 *   0x14151bdef sub_1415245a0
 *   0x14151be22 (indirect)
 *   0x14151be32 sub_1414e77a0
 *   0x14151be4e sub_14151f780
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420183a0 g_1420183a0 arg
 *   0x14201df80 g_14201df80 stored
 *   0x14201dfc8 g_14201dfc8 stored
 *   0x14201e070 g_14201e070 stored
 * interface:
 *   signature: i64@rax sub_14151bcb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14151bcb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151bcb0_33 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_14151bcb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151bcb0_1) == 80, "");

struct s_14151bcb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14151bcb0_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151bcb0_0) == 17, "");

struct s_14151bcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151bcb0_32) == 28, "");

struct class_14201df80; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14151bcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151bcb0_33) == 32, "");

struct s_14151bcb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151bcb0_34) == 40, "");

// 0x14151bcb0 sub_14151bcb0 (441 bytes)
// likely: the result (heuristic)
struct s_14151bcb0_0 *sub_14151bcb0(struct s_14151bcb0_0 *a1, struct s_14151bcb0_1 *a2)
{
    void *v1, *v3, *v7;
    struct s_14151bcb0_32 *v2, *v5;
    struct class_14201df80 *v4;
    struct s_1415245a0_1 *v6;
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
    v2 = (struct s_14151bcb0_32 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct s_14151bcb0_32 *)class_14201f4a8__ctor((struct class_14201f4a8 *)v2, &local_38);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    v3 = (void *)a2->f0x30_64;
    v4 = (struct class_14201df80 *)VCALL(v3, 10)(v3, 168, 0) /* likely */;
    if (v4 != NULL) {
        class_14201df80__ctor(v4, &local_38, sub_1414fd840(a2, 1), a1);
        *(uint8_t *)shadow_0 = 1;
        v4->vt = (void *)&g_14201df80;
        v4->class_14201a6b0_base.vt = (void *)&g_14201dfc8;
        v4->class_14201b088_base.vt = (void *)&g_14201e070;
        sub_141508580(__noarg, v4, &local_38, &g_1420183a0, shadow_0);
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v4;
    sub_14152c640(a2, 28, shadow_0);
    v5 = (struct s_14151bcb0_32 *)a1->f0x0_64;
    *(uint8_t *)shadow_0 = 0;
    local_28 = 8;
    local_10 = 0;
    local_20 = (uint64_t)v5;
    if (v5 != NULL) {
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
    }
    v6 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_18 = 0;
    if (v6 != NULL) {
        sub_1415245a0(&local_20, v6, a1->f0x10_8 & 1);
    }
    v7 = (void *)(a2->f0x48_64 + 32);
    VCALL(v7, 10)(v7, &local_38, *(uint64_u *)(a2->f0x28_64 + 24) + 536, &local_28, shadow_0) /* likely */;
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
