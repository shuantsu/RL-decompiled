/* sub_14062f970 @ 0x14062f970
 * 940 bytes, 47 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062f9c4 (indirect)
 *   0x14062f9e8 (indirect)
 *   0x14062fa53 sub_14058f990
 *   0x14062fa5f sub_140593970
 *   0x14062fb42 sub_14062f6b0
 *   0x14062fb56 sub_140324820
 *   0x14062fbf8 sub_1402d7bd0
 *   0x14062fc1a sub_140324c10
 *   0x14062fcdf sub_140324820
 * structure: 26 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: i32@rax sub_14062f970(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062f970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[80];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_0) == 268, "");

struct s_14062f970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[156];
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_1) == 192, "");

struct s_14062f970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14062f970_35 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_32) == 16, "");

struct s_14062f970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14062f970_34 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_33) == 620, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14062f970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14062f970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_34) == 136, "");

struct s_14062f970_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_35) == 16, "");

struct s_14062f970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f970_36) == 40, "");

// 0x14062f970 sub_14062f970 (940 bytes)
// likely: the result (heuristic)
int32_t sub_14062f970(struct s_14062f970_0 *a1, struct s_14062f970_1 *a2, uint32_t a3)
{
    int32_t v1, v4, v9, v13, v15, v16, v17, v18, v19, v25;
    uint64_t v2, v5, v12, v20, v21, v26, v30;
    struct s_14062f970_32 *v3;
    struct s_14062f970_33 *v6;
    void *v7, *v10, *v11;
    struct s_14062f970_34 *v8;
    struct s_14062f970_35 *v14;
    float v22, v24;
    uint32_t v23;
    uint128_t v27, v28;
    struct s_14062f970_36 *v29;
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    local_108 = 0;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 86)(a2) /* likely */ == 0) {
        return 0;
    }
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    VCALL(a2, 102)(a2, &local_118) /* likely */;
    local_100 = 0;
    shadow_1 = 0;
    if (*(int32_u *)local_110 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
        do {
            v5 = v2 + local_118;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_b38;
            if (*(uint64_u *)&g_1424f7a50 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
                v4 = shadow_1;
            }
            v7 = *(ptr_u *)&g_1424f7a50;
            if (v7 != NULL) {
                v8 = (struct s_14062f970_34 *)v6->f0x50_64;
                if (v8 == NULL) goto continue_b38;
                while (v8 != v7) {
                    v8 = (struct s_14062f970_34 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b38;
                }
            }
            v9 = v6->f0x268_32;
            if (v9 < 0 || v9 >= (int32_t)a1->f0x108_32 || (v6->f0x204_8 & 2) == 0 || (v6->f0x60_32 & 0x100) != 0 || (int32_t)v6->f0x158_32 <= *(int32_u *)&g_1422c207c) goto continue_b38;
            v10 = (void *)(v5 + 24);
            if (!(*(float_u *)v10 > 0.0f)) goto continue_b38;
            v11 = (void *)(v5 + 20);
            if (!(*(float_u *)v11 > 0.0f)) goto continue_b38;
            if (v3 == NULL) {
                local_94 = local_94 & 0xfffffffc;
                local_e8 = (uint64_t)a2;
                local_e0 = 0;
                local_b8 = 0;
                local_d8 = 0;
                local_b0 = 0;
                local_d0 = local_a8;
                local_c0 = local_98;
                local_bc = local_bc & 0xfffffffc;
                sub_14062f6b0((void *)a1 + 176, &shadow_3, &local_e8, 0);
                local_d8 = 0;
                v12 = local_e0;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                v3 = (struct s_14062f970_32 *)(a1->f0xb0_64 + ((int64_t)(int32_t)shadow_3 * 56 + 8));
                local_100 = (uint64_t)v3;
            }
            v13 = v3->f0x8_32;
            if (v13 >= 1) {
                v14 = (struct s_14062f970_35 *)v3->f0x0_64;
                v15 = 0;
                do {
                    if (v14->f0x0_64 != (uint64_t)v6) goto continue_b28;
                    if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v14->f0x8_f32 - *(float_u *)v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v14->f0xc_f32 - 1.0f / *(float_u *)v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b37;
                    }
                continue_b28:
                    v16 = v15 + 1;
                    v14 = (void *)v14 + 16;
                    v15 = v16;
                } while (v15 < v13);
            }
            v17 = v13 + 1;
            v3->f0x8_32 = v17;
            v18 = v3->f0xc_32;
            if (v17 > v18) {
                v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 16);
                v3->f0xc_32 = v19;
                v20 = v3->f0x0_64;
                if (v20 != 0 || v19 >= 1) {
                    v3->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
                }
            }
            v21 = ((int64_t)v13 << 4) + v3->f0x0_64;
            if (v21 != 0) {
                v22 = *(float_u *)v11;
                v23 = *(uint32_u *)v10;
                *(ptr_u *)v21 = v6;
                *(uint32_u *)(v21 + 8) = v23;
                if (!(v22 > 0.0f)) {
                    v24 = 1.0f;
                } else {
                    v24 = 1.0f / v22;
                }
                *(float_u *)(v21 + 12) = v24;
            }
        L_b37:
            v4 = shadow_1;
            a1 = (struct s_14062f970_0 *)shadow_0;
        continue_b38:
            v25 = v4 + 1;
            shadow_1 = v25;
            v2 = v2 + 32;
            v4 = v25;
        } while (v4 < *(int32_u *)local_110);
        if (v3 == NULL) {
            v1 = local_108;
        } else {
            v26 = a2->f0xa4_64;
            *(uint32_u *)&local_f8[8] = a2->f0xac_32;
            v27 = insert128(*(uint128_u *)local_f8, v26, 0, 64);
            v28 = insert128(v_shuffle32x4(v27, v27, 3, 0, 5, 6), a2->f0xbc_32, 0, 32);
            v29 = (struct s_14062f970_36 *)local_100;
            *(uint128_u *)((void *)v29 + 16) = v_shuffle32x4(v28, v28, 1, 2, 7, 4);
            v29->f0x24_32 = (v29->f0x24_32 & 0xfffffffd) | 1;
            v29->f0x20_32 = shadow_2;
            v1 = v3->f0x8_32;
        }
    }
    *(uint64_u *)local_110 = 0;
    v30 = local_118;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return (uint32_t)(v1 > 0);
}
