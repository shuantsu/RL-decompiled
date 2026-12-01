/* sub_1407e4040 @ 0x1407e4040
 * 811 bytes, 35 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e41ab sub_1407e4040
 *   0x1407e41c8 sub_1407e4040
 *   0x1407e4233 sub_1407ee980
 *   0x1407e42d1 sub_1406e1150
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407e4040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e4040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e4040_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1407e4040_34 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[64];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[36];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4040_1) == 236, "");

struct s_1407e4040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4040_0) == 32, "");

struct s_1407e4040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e4040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4040_32) == 8, "");

struct s_1407e4040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4040_33) == 104, "");

struct s_1407e4040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4040_34) == 56, "");

// 0x1407e4040 sub_1407e4040 (811 bytes)
// likely: the result (heuristic)
uint64_t sub_1407e4040(struct s_1407e4040_0 *a1, struct s_1407e4040_1 *a2)
{
    uint16_t v1, v2, v7, v18;
    uint32_t v3, v13, v15, v17;
    uint64_t v4, v6, v9, v10, v11, v12, v16, v24, v25, v33, v34, v42;
    void *v5, *v23;
    struct s_1407e4040_33 *v8;
    float v14, v19, v20, v21, v22, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (a1->f0x18_32 != 0) {
        v1 = a1->f0x1e_16;
        if (v1 >= a1->f0x1e_16 + (uint32_t)a1->f0x1c_16) {
            return 0;
        }
        v2 = v1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)a2->f0x18_64 + ((uint64_t)v2 << 3);
            v5 = (void *)(v4 + 6);
            if ((uint32_t)sub_1407ee980(a2->f0x0_64, *(uint16_u *)v5) == 0) goto continue_b30;
            v6 = a2->f0xb0_64;
            v7 = *(uint16_u *)v5;
            v8 = *(ptr_u *)a2->f0x0_64;
            v9 = *(uint16_u *)v4;
            local_8c = a2->f0xe8_32;
            local_98 = 0;
            v10 = v8->f0x60_64;
            v11 = *(uint16_u *)(v4 + 2);
            local_90 = 0;
            local_80 = v9 * 56 + v10;
            v12 = *(uint16_u *)(v4 + 4);
            local_88 = 0;
            local_78 = v11 * 56 + v10;
            local_70 = v12 * 56 + v10;
            if ((uint32_t)sub_1406e1150(&local_98, (void *)a2 + 64, v6, (void *)a2 + 196, (void *)a2 + 208, (void *)a2 + 220) == 0) {
                v13 = 0;
                v3 = v3 | v13;
            } else {
                v14 = as_f32(local_8c);
                if (!(a2->f0xe8_f32 > v14)) {
                    v15 = 0;
                } else {
                    v16 = local_98;
                    *(uint64_u *)(a2->f0x20_64 + 48) = 0;
                    *(uint32_u *)(a2->f0x20_64 + 44) = v7;
                    v17 = local_90;
                    a2->f0x8c_64 = v16;
                    a2->f0x94_32 = v17;
                    a2->f0xe8_f32 = v14;
                    v15 = 1;
                }
                v3 = v3 | v15;
            }
        continue_b30:
            v18 = v2 + 1;
            v2 = v18;
        } while (v2 < a1->f0x1e_16 + (uint32_t)a1->f0x1c_16);
        return v3;
    }
    v19 = a2->f0xbc_f32;
    v20 = a2->f0xc0_f32;
    v21 = a2->f0x40_f32;
    v22 = a2->f0xb8_f32;
    v23 = *(ptr_u *)a2->f0x10_64;
    v24 = a1->f0x1c_16;
    v25 = (v24 << 5) + (uint64_t)v23;
    v26 = *(float_u *)(v25 + 4) - v19;
    v27 = v22 + *(float_u *)(v25 + 12);
    v28 = v19 + *(float_u *)(v25 + 16);
    v29 = v20 + *(float_u *)(v25 + 20);
    v30 = *(float_u *)(v25 + 8) - v20;
    if (!(v21 >= *(float_u *)v25 - v22) || !(v27 >= v21)) {
        v24 = 0xffffffff;
    } else {
        v31 = a2->f0x44_f32;
        if (!(v31 >= v26) || !(v28 >= v31)) {
            v24 = 0xffffffff;
        } else {
            v32 = a2->f0x48_f32;
            if (!(v32 >= v30) || !(v29 >= v32)) {
                v24 = 0xffffffff;
            }
        }
    }
    v33 = a1->f0x1e_16;
    v34 = (v33 << 5) + (uint64_t)v23;
    v35 = *(float_u *)(v34 + 4) - v19;
    v36 = v22 + *(float_u *)(v34 + 12);
    v37 = v19 + *(float_u *)(v34 + 16);
    v38 = *(float_u *)(v34 + 8) - v20;
    v39 = v20 + *(float_u *)(v34 + 20);
    if (v21 >= *(float_u *)v34 - v22 && v36 >= v21) {
        v40 = a2->f0x44_f32;
        if (v40 >= v35 && v37 >= v40) {
            v41 = a2->f0x48_f32;
            if (v41 >= v38 && v39 >= v41) {
                if ((uint32_t)v24 != -1) goto L_b17;
                v24 = v33;
            }
        }
    }
    if ((uint32_t)v24 == -1) {
        return 0;
    }
    v33 = 0xffffffff;
L_b17:
    v42 = sub_1407e4040(v23 + ((int64_t)(int32_t)v24 << 5), a2) /* likely */;
    if ((uint32_t)v33 == -1) {
        return v42;
    }
    v42 = (uint32_t)sub_1407e4040(((int64_t)(int32_t)v33 << 5) + *(uint64_u *)a2->f0x10_64, a2) /* likely */ | (uint32_t)v42;
    return v42;
}
