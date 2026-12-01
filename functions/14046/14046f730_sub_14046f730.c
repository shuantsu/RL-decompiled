/* sub_14046f730 @ 0x14046f730
 * 1212 bytes, 50 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046f7aa sub_140324c10
 *   0x14046f83c sub_14044dd70
 *   0x14046f869 sub_140474240
 *   0x14046f893 sub_14047d390
 *   0x14046f8ee sub_1402d86e0
 *   0x14046f9bb sub_1405213a0
 *   0x14046f9d3 sub_140474240
 *   0x14046f9f2 sub_14047d390
 *   0x14046fa3a sub_1402d86e0
 *   0x14046fa87 sub_1402d86e0
 *   0x14046fb28 sub_140574700
 *   0x14046fb41 sub_140474240
 *   0x14046fb60 sub_14047d390
 * structure: 29 ifs, 0 switches, 1 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b9d8c g_1422b9d8c read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14046f730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046caa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14046f730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14046f730_32 * */
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[1536];
    uint64_t f0x630_64;
    uint32_t f0x638_32;
    uint32_t f0x63c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_0) == 1600, "");

struct s_14046f730_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[276];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[27];
            uint32_t f0x130_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_32) == 308, "");

struct s_14046f730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_14046f730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_33) == 784, "");

struct s_14046f730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14046f730_35 * */
    uint8_t _pad_0x98[528];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_34) == 684, "");

struct s_14046f730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_35) == 256, "");

struct s_14046f730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_140474240_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_36) == 784, "");

struct s_140474240_1; /* likely: accessed elsewhere (types.h) */

struct s_14046f730_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_14047d390_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_37) == 784, "");

struct s_14047d390_1; /* likely: accessed elsewhere (types.h) */

struct s_14046f730_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_38) == 784, "");

struct s_14046f730_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_39) == 884, "");

struct s_14046f730_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_40) == 28, "");

struct s_14046f730_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_41) == 300, "");

struct s_14046f730_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_42) == 828, "");

struct s_14046f730_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f730_43) == 28, "");

// 0x14046f730 sub_14046f730 (1212 bytes)
// likely: that there is no result (heuristic)
void sub_14046f730(struct s_14046f730_0 *a1, void *a2, void *a3)
{
    struct s_14046f730_32 *v1, *v4;
    uint64_t v2;
    struct s_14046f730_34 *v3;
    uint128_t v5, v17, v26;
    float v6, v11, v13, v14, v15, v16, v18, v22, v23, v24, v25, v27;
    uint32_t v7;
    struct s_14046f730_38 *v8;
    struct s_14046f730_39 *v9;
    int32_t v10, v20;
    struct s_14046f730_41 *v12, *v21;
    struct s_14046f730_42 *v19;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)a2 = 0;
    v1 = (struct s_14046f730_32 *)a1->f0x0_64;
    *(uint32_u *)a3 = v1->f0x130_32;
    if ((v1->f0x114_8 & 4) != 0) {
        return;
    }
    a1->f0x638_32 = 0;
    if (a1->f0x63c_32 != 0) {
        a1->f0x63c_32 = 0;
        v2 = a1->f0x630_64;
        if (v2 != 0) {
            a1->f0x630_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 776);
    if (v3 != NULL) {
        v4 = (struct s_14046f730_32 *)a1->f0x0_64;
        if ((v4->f0x114_32 & 0x2000) == 0) {
            sub_14044dd70(v3, (void *)a1 + 8, v4->f0x130_32, *(uint32_u *)&g_1422b9d8c, (void *)a1 + 1584, &shadow_0, /*out xmm0*/ &v5);
            v6 = as_f32((uint32_t)v5);
            v7 = shadow_0;
        } else {
            if ((int32_t)v3->f0x2a8_32 > 0 || (*(uint32_u *)(v3->f0x90_64 + 252) & 0x40000) != 0) {
                v7 = 1;
            } else {
                v7 = 0;
            }
            shadow_0 = v7;
            v6 = 0.0f;
        }
        if (*(float_u *)a3 > v6) {
            if (v7 == 0) {
                if ((uint32_t)sub_140474240(a1, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 776), (void *)a1 + 36) == 0) goto L_b16;
                if ((uint32_t)sub_14047d390(a1, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 776), (void *)a1 + 36, 0, shadow_1) == 0) goto L_b16;
            }
            v8 = *(ptr_u *)&g_1424ffc98;
            *(float_u *)a3 = v6;
            *(uint64_u *)a2 = v8->f0x308_64;
        }
    }
L_b16:
    v9 = *(ptr_u *)&g_1424ffc98;
    local_b0 = 0;
    local_b8 = (uint64_t)v9 + 840;
    local_ac = 1;
    local_a0 = 0xffffffff;
    *(uint32_u *)local_9c = 0;
    local_a8 = (uint64_t)v9 + 856;
    *(uint32_u *)&local_9c[4] = 0;
    if (v9->f0x370_32 == 0) {
        v10 = 0;
    } else {
        sub_1402d86e0(&local_b0);
        v10 = *(uint32_u *)local_9c;
    }
    v11 = 3.4028235e38f;
    for (;;) {
        if (v10 < 0 || v10 >= *(int32_u *)(local_a8 + 24)) break;
        v12 = *(ptr_u *)(*(uint64_u *)local_b8 + ((int64_t)v10 << 3));
        v13 = v12->f0x128_f32 - a1->f0x2c_f32;
        v14 = v12->f0x124_f32 - a1->f0x28_f32;
        v15 = v12->f0x120_f32 - a1->f0x24_f32;
        v16 = v14 * v14 + v15 * v15 + v13 * v13;
        if (!(*(float_u *)a3 > 0.0001f) && !(v11 > v16)) goto continue_b31;
        v17 = sub_1405213a0(v12, (void *)a1 + 8, *(uint32_u *)(a1->f0x0_64 + 304), *(uint32_u *)&g_1422b9d8c, (void *)a1 + 1584, &shadow_0);
        if (shadow_0 == 0) {
            if ((uint32_t)sub_140474240(a1, v12, (void *)a1 + 36) == 0) goto continue_b31;
            if ((uint32_t)sub_14047d390(a1, v12, (void *)a1 + 36, 0, shadow_1) == 0) goto continue_b31;
        }
        v18 = *(float_u *)a3;
        if (!(v18 > as_f32((uint32_t)v17))) {
            if (!(0.0001f > v18)) goto continue_b31;
            if (!(0.0001f > as_f32((uint32_t)(insert128(v17, as_u32(as_f32((uint32_t)v17) - v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(v11 > v16)) goto continue_b31;
        }
        *(uint32_u *)a3 = v17;
        *(ptr_u *)a2 = v12;
        v11 = v16;
    continue_b31:
        local_a0 = local_a0 & ~local_ac;
        sub_1402d86e0(&local_b0);
        v10 = *(uint32_u *)local_9c;
    }
    v19 = *(ptr_u *)&g_1424ffc98;
    local_b8 = (uint64_t)v19 + 784;
    local_b0 = 0;
    local_ac = 1;
    local_a0 = 0xffffffff;
    local_a8 = (uint64_t)v19 + 800;
    *(uint64_u *)local_9c = 0;
    if (v19->f0x338_32 == 0) {
        v20 = 0;
    L_b34:
        if (v20 < 0) {
            return;
        }
        if (v20 >= *(int32_u *)(local_a8 + 24)) {
            return;
        }
        v21 = *(ptr_u *)(*(uint64_u *)local_b8 + ((int64_t)v20 << 3));
        v22 = v21->f0x128_f32 - a1->f0x2c_f32;
        v23 = v21->f0x124_f32 - a1->f0x28_f32;
        v24 = v21->f0x120_f32 - a1->f0x24_f32;
        v25 = v23 * v23 + v24 * v24 + v22 * v22;
        if (*(float_u *)a3 > 0.0001f || v11 > v25) {
            sub_140574700(v21, (void *)a1 + 8, *(uint32_u *)(a1->f0x0_64 + 304), *(uint32_u *)&g_1422b9d8c, (void *)a1 + 1584, &shadow_0, /*out xmm0*/ &v26);
            if (shadow_0 == 0) {
                if ((uint32_t)sub_140474240(a1, v21, (void *)a1 + 36) == 0) goto L_b46;
                if ((uint32_t)sub_14047d390(a1, v21, (void *)a1 + 36, 0, shadow_1) == 0) goto L_b46;
            }
            v27 = *(float_u *)a3;
            if (!(v27 > as_f32((uint32_t)v26))) {
                if (!(0.0001f > v27)) goto L_b46;
                if (!(0.0001f > as_f32((uint32_t)(insert128(v26, as_u32(as_f32((uint32_t)v26) - v27), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(v11 > v25)) goto L_b46;
            }
            *(uint32_u *)a3 = v26;
            *(ptr_u *)a2 = v21;
            v11 = v25;
        }
    L_b46:
        local_a0 = local_a0 & ~local_ac;
    }
    sub_1402d86e0(&local_b0);
    v20 = *(uint32_u *)local_9c;
    goto L_b34;
}
