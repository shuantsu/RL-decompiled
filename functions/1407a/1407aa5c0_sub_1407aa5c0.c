/* sub_1407aa5c0 @ 0x1407aa5c0
 * 965 bytes, 34 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407aa68b sub_1406e8270
 *   0x1407aa720 sub_1406e8270
 *   0x1407aa778 sub_1407aa5c0
 *   0x1407aa7ec sub_1407aa5c0
 *   0x1407aa849 sub_1407ee980
 *   0x1407aa8f6 sub_140635e40
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407aa5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407aa5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa5c0_0) == 32, "");

struct s_1407aa5c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407aa5c0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1407aa5c0_32 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[96];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa5c0_1) == 196, "");

struct s_1407aa5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa5c0_32) == 64, "");

struct s_1407aa5c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407aa5c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa5c0_33) == 8, "");

struct s_1407aa5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa5c0_34) == 104, "");

// 0x1407aa5c0 sub_1407aa5c0 (965 bytes)
// likely: the result (heuristic)
int32_t sub_1407aa5c0(struct s_1407aa5c0_0 *a1, struct s_1407aa5c0_1 *a2)
{
    float v1, v2, v3, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v25, v47;
    uint64_t v4, v6, v17, v39, v40, v48;
    void *v5, *v38, *v41, *v43, *v44;
    int32_t v12, v24;
    uint16_t v23, v31, v36, v51;
    uint32_t v26, v27, v28, v29, v30, v32, v33, v34, v35, v45, v46, v49, v50;
    struct s_1407aa5c0_33 *v37, *v42;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    if (a1->f0x18_32 == 0) {
        v1 = a2->f0xb8_f32;
        v2 = a2->f0xbc_f32;
        v3 = a2->f0xc0_f32;
        v4 = (uint64_t)a1->f0x1c_16 << 5;
        v5 = (void *)a2->f0x10_64;
        *(uint32_u *)shadow_0 = 0;
        v6 = v4 + *(uint64_u *)v5;
        v7 = v1 + *(float_u *)(v6 + 12);
        *(float_u *)local_78 = *(float_u *)v6 - v1;
        v8 = *(float_u *)(v6 + 4) - v2;
        local_6c = as_u32(v7);
        v9 = v2 + *(float_u *)(v6 + 16);
        *(float_u *)&local_78[4] = v8;
        v10 = *(float_u *)(v6 + 8) - v3;
        local_68 = as_u32(v9);
        v11 = v3 + *(float_u *)(v6 + 20);
        local_70 = as_u32(v10);
        local_64 = as_u32(v11);
        if ((uint32_t)sub_1406e8270(local_78, (void *)a2 + 32, shadow_0) == 0) {
            v12 = 0xffffffff;
            v13 = 0.0f;
        } else {
            v12 = a1->f0x1c_16;
            v13 = *(float_u *)shadow_0;
        }
        v14 = a2->f0xb8_f32;
        v15 = a2->f0xbc_f32;
        v16 = a2->f0xc0_f32;
        v17 = ((uint64_t)a1->f0x1e_16 << 5) + *(uint64_u *)a2->f0x10_64;
        v18 = v14 + *(float_u *)(v17 + 12);
        v19 = *(float_u *)(v17 + 4) - v15;
        v20 = v15 + *(float_u *)(v17 + 16);
        *(float_u *)local_78 = *(float_u *)v17 - v14;
        v21 = *(float_u *)(v17 + 8) - v16;
        *(float_u *)&local_78[4] = v19;
        v22 = v16 + *(float_u *)(v17 + 20);
        local_6c = as_u32(v18);
        local_68 = as_u32(v20);
        local_70 = as_u32(v21);
        local_64 = as_u32(v22);
        if ((uint32_t)sub_1406e8270(local_78, (void *)a2 + 32, shadow_0) != 0) {
            v23 = a1->f0x1e_16;
            if (v12 != -1) {
                v24 = v23;
                v25 = *(float_u *)shadow_0;
                goto L_b7;
            }
            v12 = v23;
            v13 = *(float_u *)shadow_0;
        }
        if (v12 == -1) {
            v24 = 0xffffffff;
            v25 = 0.0f;
            v26 = 0;
        } else {
            v24 = 0xffffffff;
            v25 = 0.0f;
        L_b7:
            if (v24 != -1 && v13 > v25) {
                v27 = as_u32(v25);
                v25 = v13;
                v13 = as_f32(v27);
                v28 = v24;
                v24 = v12;
                v12 = v28;
            }
            if (!(*(float_u *)(a2->f0x20_64 + 40) > v13)) {
                v26 = 0;
            } else {
                v26 = (uint32_t)sub_1407aa5c0(((int64_t)v12 << 5) + *(uint64_u *)a2->f0x10_64, a2) /* likely */;
            }
        }
        v29 = a2->f0x28_32 & 0x200;
        if (v24 == -1) {
            return v26;
        }
        if (*(float_u *)(a2->f0x20_64 + 40) > v25) {
            if (v26 != 0 && v29 != 0) {
                return v26;
            }
        } else if (v26 != 0) {
            return v26;
        }
        v30 = (uint32_t)sub_1407aa5c0(((int64_t)v24 << 5) + *(uint64_u *)a2->f0x10_64, a2) /* likely */ | v26;
        return v30;
    }
    v31 = a1->f0x1e_16;
    v32 = a2->f0x28_32 & 0x200;
    v33 = a1->f0x1c_16 + (uint32_t)a1->f0x1e_16;
    local_88 = v32;
    if (v31 >= v33) {
        v34 = 0;
        return v34;
    }
    v34 = 0;
    v35 = v32;
    v36 = v31;
    do {
        if (v34 != 0 && v35 != 0) break;
        v37 = (struct s_1407aa5c0_33 *)a2->f0x0_64;
        v38 = *(ptr_u *)a2->f0x18_64;
        local_80 = (uint64_t)v38;
        v39 = (uint64_t)v36 << 3;
        v40 = (uint64_t)v38 + v39 + 6;
        if ((uint32_t)sub_1407ee980(v37, *(uint16_u *)v40) == 0) goto continue_b31;
        v41 = (void *)local_80;
        shadow_2 = *(uint16_u *)v40;
        v42 = (struct s_1407aa5c0_33 *)a2->f0x0_64;
        shadow_3 = 0x3f800000;
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
        v43 = *(ptr_u *)(v42->f0x0_64 + 96);
        v44 = v41 + v39;
        v45 = (uint32_t)sub_140635e40(v43 + (uint64_t)*(uint16_u *)(local_80 + v39) * 56, v43 + (uint64_t)*(uint16_u *)(v44 + 2) * 56, v43 + (uint64_t)*(uint16_u *)(v44 + 4) * 56, (void *)a2 + 64, (void *)a2 + 76, a2->f0xb0_64, (void *)a2 + 196, (void *)a2 + 208, (void *)a2 + 220, &shadow_3, local_78);
        if (v45 == 0) {
            v46 = v45;
        } else {
            v47 = as_f32(shadow_3);
            v48 = a2->f0x20_64 + 40;
            if (!(*(float_u *)v48 > v47)) {
                v46 = 0;
            } else {
                v49 = shadow_2;
                *(float_u *)v48 = v47;
                *(uint64_u *)(a2->f0x20_64 + 48) = 0;
                *(uint32_u *)(a2->f0x20_64 + 44) = v49;
                v50 = local_70;
                a2->f0x8c_64 = *(uint64_u *)local_78;
                a2->f0x94_32 = v50;
                *(uint64_u *)(a2->f0x20_64 + 56) = 0;
                v46 = v45;
            }
        }
        a1 = *(ptr_u *)shadow_0;
        v34 = v34 | v46;
    continue_b31:
        v51 = v36 + 1;
        v35 = local_88;
        v36 = v51;
    } while (v36 < a1->f0x1e_16 + (uint32_t)a1->f0x1c_16);
    return v34;
}
