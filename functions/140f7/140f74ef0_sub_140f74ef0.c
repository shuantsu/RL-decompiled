/* sub_140f74ef0 @ 0x140f74ef0
 * 713 bytes, 39 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f74f45 sub_1409934d0
 *   0x140f74f6c sub_1409934d0
 *   0x140f74fb7 sub_140386ae0
 *   0x140f74fce sub_14027f9b0
 *   0x140f7501a sub_1402b7530
 *   0x140f75057 sub_1402c4250
 *   0x140f7508e class_141a62520::class_141a62520
 *   0x140f750a4 fmodf (import)
 *   0x140f7517c (indirect)
 *   0x140f75185 sub_140f7cb00
 *   0x140f75195 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140f74ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f74ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140f74ef0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74ef0_2) == 12, "");

struct s_140f74ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
    uint8_t _pad_0x210[1408];
    uint64_t f0x790_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74ef0_1) == 1944, "");

struct s_140f74ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
    uint8_t _pad_0x210[1408];
    uint64_t f0x790_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74ef0_0) == 1944, "");

struct s_140f74ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74ef0_32) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f74ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74ef0_33) == 40, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x3e0_32, f0x3e4_32, f0x420_32, f0x424_32, f0x460_32, f0x464_32 */

// 0x140f74ef0 sub_140f74ef0 (713 bytes)
// likely: the result (heuristic)
uint64_t sub_140f74ef0(struct s_140f74ef0_0 *a1, struct s_140f74ef0_1 *a2, struct s_140f74ef0_2 *a3, struct s_14036c520_1 *a4)
{
    struct s_140f74ef0_32 *v1;
    struct s_1409934d0_1 *v2;
    struct s_1409934d0_0 *v3;
    struct s_140f74ef0_33 *v4;
    struct s_1409934d0_0 *v5;
    void *v6, *v7;
    uint64_t v8;
    struct class_141a62520 *v9;
    struct class_141a62520 *v10;
    uint128_t v11;
    bool v12;
    float v13, v14, v15, v16, v17;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = (struct s_1409934d0_1 *)v1->f0x208_64;
    v3 = (struct s_1409934d0_0 *)a1->f0x208_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140f74ef0_33 *)sub_1409934d0(v3, v2);
        v1 = *(ptr_u *)&g_1424ffc98;
    }
    v5 = (struct s_1409934d0_0 *)a2->f0x208_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)sub_1409934d0(v5, v1->f0x208_64);
    }
    if (v4 == NULL || v4 != v6) {
        return (uint64_t)v6;
    }
    v7 = (void *)v4->f0x20_64;
    if (v7 == NULL) {
        return (uint64_t)v6;
    }
    if (a1->f0x790_64 == 0) {
        return (uint64_t)v6;
    }
    if (a2->f0x790_64 == 0) {
        return (uint64_t)v6;
    }
    *(uint128_u *)local_e8 = *(uint128_u *)sub_140386ae0(a4, local_d8);
    sub_14027f9b0(local_c8, local_e8);
    local_98 = as_u32(a3->f0x0_f32 * 0.02f);
    local_94 = as_u32(a3->f0x4_f32 * 0.02f);
    local_90 = as_u32(a3->f0x8_f32 * 0.02f);
    local_8c = 0;
    v8 = sub_1402b7530();
    local_88 = *(uint128_u *)v8;
    local_78 = *(uint128_u *)(v8 + 16);
    local_68 = *(uint128_u *)(v8 + 32);
    local_58 = 0;
    v9 = (struct class_141a62520 *)sub_1402c4250(1456, 16) /* likely */;
    *(ptr_u *)local_e8 = v9;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_141a62520 *)class_141a62520__ctor(v9, a1->f0x790_64, a2->f0x790_64, local_c8, &local_88, 1);
    }
    v11 = fmodf(0.0, 6.2831855f) /* likely */;
    v12 = !(-3.1415927f > as_f32((uint32_t)v11));
    if (v12) {
        if (!(as_f32((uint32_t)v11) > 3.1415927f)) {
            v13 = as_f32((uint32_t)v11);
        } else {
            v13 = as_f32((uint32_t)v11) - 6.2831855f;
        }
    } else {
        v13 = as_f32((uint32_t)v11) + 6.2831855f;
    }
    v10->f0x3e0_f32 = v13;
    if (v12) {
        if (!(as_f32((uint32_t)v11) > 3.1415927f)) {
            v14 = as_f32((uint32_t)v11);
        } else {
            v14 = as_f32((uint32_t)v11) - 6.2831855f;
        }
    } else {
        v14 = as_f32((uint32_t)v11) + 6.2831855f;
    }
    v10->f0x420_f32 = v14;
    if (v12) {
        if (!(as_f32((uint32_t)v11) > 3.1415927f)) {
            v15 = as_f32((uint32_t)v11);
        } else {
            v15 = as_f32((uint32_t)v11) - 6.2831855f;
        }
    } else {
        v15 = as_f32((uint32_t)v11) + 6.2831855f;
    }
    v10->f0x460_f32 = v15;
    if (v12) {
        if (!(as_f32((uint32_t)v11) > 3.1415927f)) {
            v16 = as_f32((uint32_t)v11);
        } else {
            v16 = as_f32((uint32_t)v11) - 6.2831855f;
        }
    } else {
        v16 = as_f32((uint32_t)v11) + 6.2831855f;
    }
    v10->f0x3e4_f32 = v16;
    if (v12) {
        if (!(as_f32((uint32_t)v11) > 3.1415927f)) {
            v17 = as_f32((uint32_t)v11);
        } else {
            v17 = as_f32((uint32_t)v11) - 6.2831855f;
        }
    } else {
        v17 = as_f32((uint32_t)v11) + 6.2831855f;
    }
    v10->f0x424_32 = as_u32(v17);
    if (v12) {
        if (as_f32((uint32_t)v11) > 3.1415927f) {
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) - 6.2831855f), 0, 32);
        }
    } else {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32);
    }
    v10->f0x464_32 = v11;
    VCALL(v7, 13)(v7, v10, 1, -3.1415927f) /* likely */;
    v6 = (void *)sub_140f7cb00(a2, a1);
    return (uint64_t)v6;
}
