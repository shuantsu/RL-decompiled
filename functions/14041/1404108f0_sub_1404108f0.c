/* sub_1404108f0 @ 0x1404108f0
 * 600 bytes, 21 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be030, unwind sub_1419be040, unwind sub_1419be070
 * calls:
 *   0x140410961 sub_1402c4260
 *   0x14041096b sub_14038f5c0
 *   0x140410999 class_141a61758::class_141a61758
 *   0x1404109b0 sub_1402c4250
 *   0x1404109f6 class_141a60a38::class_141a60a38 (2)
 *   0x140410a09 sub_14038f5c0
 *   0x140410a1e class_141a60bd8::class_141a60bd8
 *   0x140410a36 sub_1402c4250
 *   0x140410a48 class_141a625c8::class_141a625c8
 *   0x140410a60 sub_1402c4250
 *   0x140410a86 class_141a62750::class_141a62750
 *   0x140410aa1 (indirect)
 *   0x140410b02 (indirect)
 *   0x140410b0d sub_14038f5c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b86258 g_141b86258 stored
 *   0x1422b6158 g_1422b6158 arg
 *   0x1423afe28 g_1423afe28 read|write 8
 *   0x1423b0be0 g_1423b0be0 write 8
 * interface:
 *   signature: i64@rax sub_1404108f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404108f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_42 * */
    uint64_t f0x8_64; /* struct class_12 * */
    uint64_t f0x10_64; /* struct class_6 * */
    uint64_t f0x18_64; /* struct class_72 * */
    uint64_t f0x20_64; /* struct class_74 * */
    uint64_t f0x28_64; /* struct class_261 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404108f0_0) == 84, "");

struct class_141a61758; /* likely: a class, its layout is in types.h */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a625c8; /* likely: a class, its layout is in types.h */

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x68_8, f0xb4_32, f0xb8_32, f0xc8_32 */

struct class_141b86258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1404108f0 sub_1404108f0 (600 bytes)
// likely: the result (heuristic)
struct s_1404108f0_0 *sub_1404108f0(struct s_1404108f0_0 *a1)
{
    struct class_141a61758 *v1;
    struct class_141a61758 *v2;
    struct class_141a60a38 *v3;
    struct class_141a60a38 *v4;
    struct class_141a60bd8 *v5;
    struct class_141a60bd8 *v6;
    struct class_141a625c8 *v7;
    struct class_141a625c8 *v8;
    struct class_141a62750 *v9;
    struct class_141a62750 *v10, *v11;
    void *v12;
    struct class_141b86258 *v13;
    uint64_t v14;
    uint8_t local_38[16];
    uint128_t local_28;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    if (*(uint64_u *)&g_1423afe28 == 0) {
        *(ptr_u *)&g_1423afe28 = (void *)sub_140417220;
    }
    *(ptr_u *)&g_1423b0be0 = (void *)sub_140414bc0;
    sub_1402c4260(sub_14038f5c0, sub_140414bb0);
    v1 = (struct class_141a61758 *)sub_14038f5c0(168) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        local_28 = 0;
        local_18 = u128(0x100000000, 0x100000001000);
        v2 = (struct class_141a61758 *)class_141a61758__ctor(v1, &local_28);
    }
    a1->f0x0_64 = (uint64_t)v2;
    v3 = (struct class_141a60a38 *)sub_1402c4250(176, 16) /* likely */;
    shadow_1 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        *(uint64_u *)local_38 = 0x4623d6f64623d6f6;
        *(uint64_u *)&local_38[8] = 0x4623d6f6;
        local_28 = u128(0xc623d6f6, 0xc623d6f6c623d6f6);
        v4 = (struct class_141a60a38 *)class_141a60a38__ctor_2(v3, &local_28, local_38, 0x4000, 0, 1);
    }
    a1->f0x10_64 = (uint64_t)v4;
    v5 = (struct class_141a60bd8 *)sub_14038f5c0(0x2900) /* likely */;
    shadow_1 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_141a60bd8 *)class_141a60bd8__ctor(v5, a1->f0x0_64);
    }
    a1->f0x8_64 = (uint64_t)v6;
    v7 = (struct class_141a625c8 *)sub_1402c4250(320, 16) /* likely */;
    shadow_1 = (uint64_t)v7;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct class_141a625c8 *)class_141a625c8__ctor(v7);
    }
    a1->f0x18_64 = (uint64_t)v8;
    v9 = (struct class_141a62750 *)sub_1402c4250(464, 16) /* likely */;
    shadow_1 = (uint64_t)v9;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_141a62750 *)class_141a62750__ctor(v9, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64, a1->f0x0_64);
    }
    a1->f0x20_64 = (uint64_t)v10;
    v10->vt->vf3(v10, &g_1422b6158) /* likely */;
    *(uint32_u *)(a1->f0x20_64 + 180) = 1;
    *(uint32_u *)(a1->f0x20_64 + 184) = 0x7149f2ca;
    *(uint32_u *)(a1->f0x20_64 + 200) = 0;
    *(uint8_t *)(a1->f0x20_64 + 104) = 0;
    v11 = (struct class_141a62750 *)a1->f0x20_64;
    v12 = (void *)(uint64_t)v11->vt;
    *(uint64_u *)local_38 = 0;
    *(float_u *)&local_38[8] = a1->f0x50_f32 * 0.02f;
    *(uint32_u *)&local_38[12] = 0;
    ((struct class_141a62750_vtbl *)v12)->vf17(v11, local_38) /* likely */;
    v13 = (struct class_141b86258 *)sub_14038f5c0(16) /* likely */;
    shadow_0 = (uint64_t)v13;
    if (v13 != NULL) {
        v14 = a1->f0x20_64;
        v13->vt = (void *)&g_141b86258;
        v13->f0x8_64 = v14;
    }
    a1->f0x28_64 = (uint64_t)v13;
    return a1;
}
