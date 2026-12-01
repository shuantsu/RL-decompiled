/* sub_140419830 @ 0x140419830
 * 914 bytes, 44 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140419a58 sub_1406f35c0
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140419830(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140419830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419830_32) == 257, "");

struct s_140419830_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[216];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[8];
            uint32_t f0x100_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419830_33) == 260, "");

struct s_140419830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419830_34) == 260, "");

// 0x140419830 sub_140419830 (914 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140419830(int32_t a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    int64_t v1, v10, v12, v17, v24;
    uint128_t v2, v41, v44;
    int32_t v3, v4, v5, v6, v7, v9, v13, v19, v21, v25, v39;
    bool v8, v22;
    uint64_t v11, v28, v30, v31, v32, v33, v42;
    float v14, v34, v35, v36, v38, v43;
    void *v15;
    uint32_t v16, v18, v23, v26, v27, v37;
    struct s_140419830_33 *v20;
    struct s_140419830_34 *v29;
    double v40;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    v1 = a1;
    if (a1 == 1) {
        return *(ptr_u *)a2;
    }
    v2 = a5;
    local_98 = 0;
    local_a0 = a4;
    if (a3 != 2) {
        if (a3 != 1) {
            v3 = a1 / 4;
            v4 = v3 < 2 ? 1 : v3;
            local_b8 = v4;
            v5 = v4;
        } else {
            v6 = a1 / 20;
            v7 = v6 < 2 ? 1 : v6;
            local_b8 = v7;
            v5 = v7;
        }
        a2 = (void *)shadow_1;
    } else {
        local_b8 = 1;
        v5 = 1;
    }
    local_a8 = 0;
    v8 = a1 < 1;
    if (v8) {
        v9 = 0;
    } else {
        v10 = 0;
        v9 = 0;
        while ((*(uint8_t *)(*(uint64_u *)(a2 + (v10 << 3)) + 256) & 0x28) != 0) {
            v9 = v9 + 1;
            v10 = v10 + 1;
            if (v10 >= v1) break;
        }
        local_a8 = v9;
    }
    if (v8) {
        return NULL;
    }
    local_b0 = v5;
    local_90 = 0;
    v11 = 0;
    v12 = 0;
    v13 = v1;
    v14 = 0.0f;
    v15 = NULL;
    do {
        v16 = (uint32_t)v11 + v5;
        local_a4 = v16;
        v17 = v12 - 1;
        v18 = v11 - 1;
        v19 = v16;
        for (;;) {
            v20 = *(ptr_u *)(a2 + (v17 << 3) + 8);
            v17 = v17 + 1;
            v21 = v18 + 1;
            if (v21 >= v19) break;
            v22 = v17 >= v1;
            if (v22) break;
            v23 = v20->f0x100_32;
            if (((uint8_t)v23 & 0x28) == 0) {
                v24 = 0;
                v25 = 0;
                v26 = 0;
                v27 = 0;
                v28 = local_b0;
            } else {
                if (!((v23 >> 26) & 1)) goto continue_1404199cc;
                v24 = 0;
                v25 = 0;
                v26 = 0;
                v27 = 0;
                v28 = local_b0;
            }
            do {
            L_b23:
                if (v24 == v17) goto continue_b34;
                v29 = *(ptr_u *)(a2 + (v24 << 3));
                v30 = v20->f0xf0_64;
                v31 = v20->f0xc_64;
                v32 = (v30 == 0 ? (uint64_t)v20 + 48 : 0) | v30;
                v33 = *(uint64_u *)v32;
                v34 = *(float_u *)(v32 + 8);
                v35 = as_f32((uint32_t)v33) * v20->f0xc_f32;
                local_80 = v20->f0x14_32;
                v36 = as_f32((uint32_t)(v33 >> 32)) * v20->f0x10_f32;
                local_88 = v31;
                local_7c = as_u32(v36 + v35 + v34 * v20->f0x14_f32);
                v37 = (uint32_t)sub_1406f35c0(v29, &local_88, 0, 0);
                if (v37 != 0) {
                    if (v37 == 1) {
                        v27 = v27 + 1;
                    } else if (v37 == 2) {
                        v26 = v26 + 1;
                    } else if (v37 == 3) {
                        a2 = (void *)shadow_1;
                        v28 = local_b0;
                        if ((v29->f0x100_32 & 0x4000000) != 0) {
                            v25 = v25 + 16;
                            goto continue_b34;
                        }
                        v25 = v25 + 1;
                        goto continue_b34;
                    }
                }
                v28 = local_b0;
                a2 = (void *)shadow_1;
            continue_b34:
                v24 = v24 + v28;
            } while (v24 < v1);
            v38 = (float)(int32_t)local_a0;
            v39 = v26 - v27;
            v40 = (100.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v38)))) * (double)v25;
            v41 = v_fconvert32to64x2((uint64_t)as_u32((float)(int32_t)(v39 < 0 ? v27 - v26 : (uint32_t)v39) * v38));
            v42 = v_fconvert64to32x2(insert128(v41, as_u64(as_f64((uint64_t)v41) + v40), 0, 64));
            if ((v20->f0x100_32 & 0x4000000) == 0) {
                v43 = as_f32((uint32_t)v42);
            } else {
                v44 = v_fconvert32to64x2(v42);
                v43 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v44, as_u64(as_f64((uint64_t)v44) - (double)(as_f32((uint32_t)v_sitof32x4(v2)) / 100.0f) * v40), 0, 64)));
            }
            if (v14 > v43) {
                local_98 = (uint64_t)v20;
                v5 = local_b8;
                v9 = local_a8;
                v13 = shadow_0;
                v14 = v43;
                v15 = (void *)v20;
                break;
            }
            v15 = (void *)local_98;
            if (v15 == NULL) {
                local_98 = (uint64_t)v20;
                v14 = v43;
                v15 = (void *)v20;
            }
            v5 = local_b8;
            v9 = local_a8;
            v13 = shadow_0;
            break;
        continue_1404199cc:
            if (v9 >= v13) {
                if (v22) break;
                v24 = 0;
                v25 = 0;
                v26 = 0;
                v27 = 0;
                v28 = local_b0;
                goto L_b23;
            }
            v18 = v21;
            v19 = local_a4;
        }
        v12 = local_90 + local_b0;
        v11 = local_a4;
        local_90 = v12;
    } while (v12 < v1);
    return v15;
}
