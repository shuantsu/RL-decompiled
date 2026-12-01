/* sub_1407dca30 @ 0x1407dca30
 * 944 bytes, 33 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dca93 sub_1407b83d0
 *   0x1407dcb5a sub_1407ea8a0
 *   0x1407dcce3 sub_140779f00
 *   0x1407dcd1b sub_140324c10
 *   0x1407dcd31 memcpy (import)
 *   0x1407dcd4a sub_140324820
 *   0x1407dcd60 sub_140324820
 *   0x1407dcd74 sub_14079d750
 *   0x1407dcd8c sub_1407a2e40
 *   0x1407dcd9f sub_140324820
 *   0x1407dcdb5 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407dca30(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dca30_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dca30_2) == 12, "");

struct s_1407dca30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[40];
    uint64_t f0x2e8_64; /* struct s_1407dca30_32 * */
    uint8_t _pad_0x2f0[112];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dca30_0) == 924, "");

struct s_1407dca30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dca30_32) == 76, "");

// 0x1407dca30 sub_1407dca30 (944 bytes)
// likely: the result (heuristic)
uint64_t sub_1407dca30(struct s_1407dca30_0 *a1, uint16_t a2, struct s_1407dca30_2 *a3, uint32_t a4)
{
    void *v1, *v9, *v10, *v12, *v14, *v24, *v27, *v31, *v33;
    struct s_1407dca30_32 *v2, *v37;
    int32_t v3, v4, v6, v34;
    uint32_t v5, v8, v11, v13, v15;
    uint64_t v7, v16, v22, v30, v32, v35, v36, v38, v39, v40;
    float v17, v18, v19, v20, v21, v23, v25, v26;
    uint128_t v28, v29;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint16_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (void *)((uint64_t)a2 * 56 + a1->f0x60_64);
    v2 = (struct s_1407dca30_32 *)a1->f0x2e8_64;
    local_d8 = (uint64_t)v2;
    local_d0 = (uint64_t)v1;
    *(uint32_u *)local_c8 = 0xffffffff;
    *(uint32_u *)&local_c8[4] = 0xffffffff;
    sub_1407b83d0(v2, v2->f0x8_32 - v2->f0x34_32, 0);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)(v1 + 48);
        v7 = v2->f0x40_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v2 + 56 : 0) | v7) + ((((int64_t)v3 - 1) & v6) << 2));
        *(uint32_u *)&local_c8[4] = v8;
        *(uint32_u *)local_c8 = v8;
        if (v8 == -1) {
            v4 = v8;
            v5 = v8;
        } else {
            *(uint32_u *)local_c8 = v8;
            v9 = (void *)v2->f0x0_64;
            v4 = v8;
            for (;;) {
                v10 = v9 + (int64_t)v4 * 72;
                v11 = *(uint32_u *)(v10 + 64);
                *(uint32_u *)&local_c8[4] = v11;
                if (*(uint32_u *)(v10 + 48) == (uint32_t)v6) {
                    v5 = v11;
                    break;
                }
                *(uint32_u *)local_c8 = v11;
                if (v11 == -1) {
                    v4 = v11;
                    v5 = v11;
                    break;
                }
                v4 = v11;
            }
        }
    }
    local_c0 = (uint64_t)v2;
    if (v4 != -1) {
        v12 = (void *)v2->f0x0_64;
        while (*(uint16_u *)(v12 + (int64_t)v4 * 72 + 56) != a2) {
            v4 = v5;
            *(uint32_u *)local_c8 = v5;
            if (v5 == -1) goto continue_b12;
            v13 = *(uint32_u *)(v1 + 48);
            for (;;) {
                v14 = v12 + (int64_t)v4 * 72;
                v15 = *(uint32_u *)(v14 + 64);
                *(uint32_u *)&local_c8[4] = v15;
                if (*(uint32_u *)(v14 + 48) == v13) {
                    v5 = v15;
                    break;
                }
                *(uint32_u *)local_c8 = v15;
                if (v15 == -1) {
                    v4 = v15;
                    v5 = v15;
                    break;
                }
                v4 = v15;
            }
        continue_b12:
            if (v4 == -1) goto L_b15;
        }
        sub_1407ea8a0(&local_d8);
    }
L_b15:
    if (shadow_3 == 0) {
        v16 = a3->f0x0_64;
        *(uint64_u *)local_e8 = v16;
        v17 = as_f32((uint32_t)v16);
        local_e0 = a3->f0x8_32;
    } else if (a1->f0x2bc_32 != 0) {
        v18 = a3->f0x8_f32;
        v19 = a3->f0x4_f32;
        v20 = a3->f0x0_f32;
        v21 = v19 * a1->f0x370_f32 + v20 * a1->f0x360_f32 + v18 * a1->f0x380_f32 + a1->f0x390_f32;
        *(float_u *)local_e8 = v21;
        *(float_u *)&local_e8[4] = v19 * a1->f0x374_f32 + v20 * a1->f0x364_f32 + v18 * a1->f0x384_f32 + a1->f0x394_f32;
        local_e0 = as_u32(v19 * a1->f0x378_f32 + v20 * a1->f0x368_f32 + v18 * a1->f0x388_f32 + a1->f0x398_f32);
        v17 = v21;
    } else {
        v22 = a3->f0x0_64;
        *(uint64_u *)local_e8 = v22;
        v17 = as_f32((uint32_t)v22);
        local_e0 = a3->f0x8_32;
    }
    v23 = *(float_u *)&local_e8[4];
    v24 = v1 + 8;
    *(uint32_u *)v24 = local_e0;
    v25 = v17 * 0.2f;
    v26 = v23 * 0.2f;
    v27 = v1 + 48;
    *(uint32_u *)v27 = ((f32_to_i32_nearest(v26 + v26 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v25 + v25 + 0.5f) >> 1);
    v28 = insert128((uint128_t)*(uint64_u *)v1, as_u32(v17), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v23), 0, 32);
    v30 = v_shuffle32x4(v29, v29, 1, 0, 6, 7);
    *(uint64_u *)v1 = v30;
    local_98 = v30;
    local_90 = *(uint32_u *)v24;
    sub_140779f00(&local_88, v1 + 16);
    shadow_0 = (uint64_t)&local_78;
    v31 = v1 + 32;
    local_78 = 0;
    if ((void *)&local_78 == v31) {
        v32 = 0;
    } else {
        v33 = v1 + 40;
        v34 = *(uint32_u *)v33;
        if (v34 < 1) {
            v32 = 0;
        } else {
            *(uint32_u *)local_70 = 0;
            *(uint32_u *)&local_70[4] = v34;
            v35 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
            local_78 = v35;
            memcpy(v35, *(uint64_u *)v31, (int64_t)*(int32_u *)v33 << 1) /* likely */;
            v32 = local_78;
        }
    }
    local_68 = *(uint32_u *)v27;
    *(uint64_u *)local_70 = 0;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_78 = 0;
    }
    local_80 = 0;
    v36 = local_88;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    v37 = (struct s_1407dca30_32 *)a1->f0x2e8_64;
    sub_14079d750(&local_d8, v1);
    local_a0 = a2;
    v38 = sub_1407a2e40(v37, shadow_1, &local_d8, 0);
    local_b0 = 0;
    v39 = local_b8;
    if (v39 != 0) {
        v38 = sub_140324820(v39) /* likely */;
        local_b8 = 0;
    }
    local_c0 = 0;
    v40 = *(uint64_u *)local_c8;
    if (v40 != 0) {
        v38 = sub_140324820(v40) /* likely */;
    }
    return v38;
}
