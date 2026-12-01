/* sub_141763e50 @ 0x141763e50
 * 1970 bytes, 59 blocks, 505 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb744
 * calls:
 *   0x141763e83 class_142074168::class_142074168
 *   0x1417640b0 sub_141788980
 *   0x141764164 sub_141788980
 *   0x141764218 sub_141788980
 *   0x1417642ce sub_141788980
 *   0x141764383 sub_141788980
 *   0x141764435 sub_141788980
 *   0x1417644e7 sub_141788980
 *   0x141764590 sub_141788980
 *   0x1417645e7 class_142074168::class_142074168 (2)
 * structure: 41 ifs, 0 switches, 3 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072798 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141763e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073f90; /* likely: a class, its layout is in types.h */

struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x70_64 */

struct s_141788980_2; /* likely: accessed elsewhere (types.h) */

// 0x141763e50 sub_141763e50 (1970 bytes)
// likely: the result (heuristic)
int32_t sub_141763e50(struct class_142072798 *this, struct class_142073f90 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v31, v35, v38, v45, v52, v53,
        v54, v55, v56;
    uint64_t v6, v16, v17, v18, v19, v20, v21, v22, v27, v30, v34, v39, v46, v49;
    bool v23;
    void *v24;
    float v25, v26, v28, v29, v32, v33, v36, v37, v40, v41, v43, v44, v47, v48, v50, v51;
    struct s_141788980_2 *v42;
    uint64_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[64];
    uint32_t local_68;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_58 = 0xfffffffffffffffe;
    shadow_2 = 0xffffffff;
    class_142074168__ctor((struct class_142074168 *)local_a8);
    local_124 = 0;
    shadow_0 = 0;
    v1 = this->f0x5c_32;
    if (v1 == 0) {
        v2 = 0;
        class_142074168__ctor_2((struct class_142074168 *)local_a8);
        return v2;
    }
    v3 = v1;
    v4 = 0;
    do {
        shadow_3 = 0;
        if (v3 == 0) goto continue_b56;
        v5 = 0;
        do {
            if (v3 == 0) goto continue_b55;
            v6 = 0;
            do {
                v7 = this->f0x5c_32;
                v8 = this->f0x60_32;
                v9 = v7 * v5 + (v8 * v4 + (uint32_t)v6);
                v10 = v9 + 1;
                local_120 = v10;
                v11 = v7 + v9;
                v12 = v11 + 1;
                local_128 = v12;
                v13 = v8 + v9;
                v14 = v13 + v7;
                v15 = v7 - 1;
                if ((uint32_t)v6 != v15) {
                    v16 = v14 + 1;
                    v17 = v12;
                    v18 = v13 + 1;
                    v19 = v10;
                } else {
                    local_128 = 0xffffffff;
                    local_120 = 0xffffffff;
                    v16 = 0xffffffff;
                    v17 = 0xffffffff;
                    v18 = 0xffffffff;
                    v19 = 0xffffffff;
                }
                if (v5 != v15) {
                    v20 = v14;
                    v21 = v11;
                } else {
                    local_128 = 0xffffffff;
                    v16 = 0xffffffff;
                    v20 = 0xffffffff;
                    v21 = 0xffffffff;
                    v17 = 0xffffffff;
                }
                if (shadow_0 != v15) {
                    v22 = v13;
                } else {
                    v22 = 0xffffffff;
                    v18 = 0xffffffff;
                    v20 = 0xffffffff;
                    v16 = 0xffffffff;
                }
                v23 = v9 == -1;
                if (!v23) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + ((uint64_t)v9 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v19 != -1) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + (v19 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v21 != -1) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + (v21 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v22 != -1) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + (v22 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v18 != -1) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + (v18 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v20 != -1) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + (v20 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v17 != -1) {
                    v24 = (void *)this->f0x70_64;
                    if (((uint8_t)~(*(uint32_u *)(v24 + (v17 << 2)) >> 31) & 1) != 0) goto L_b26;
                }
                if ((uint32_t)v16 == -1) goto continue_b54;
                v24 = (void *)this->f0x70_64;
                if (((uint8_t)~(*(uint32_u *)(v24 + (v16 << 2)) >> 31) & 1) == 0) goto continue_b54;
            L_b26:
                local_124 = local_124 + 1;
                if (!v23) {
                    local_b8 = v9;
                    if (((uint8_t)~(*(uint32_u *)(v24 + ((uint64_t)v9 << 2)) >> 31) & 1) == 0) {
                        v25 = (float)(int64_t)(uint64_t)v5 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v26 = (float)(int64_t)(uint64_t)shadow_0 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_11c = as_u32((float)(int64_t)(uint64_t)(uint32_t)v6 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_118 = as_u32(v25);
                        local_114 = as_u32(v26);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_11c, shadow_1);
                        *(uint32_u *)(this->f0x70_64 + (local_b8 << 2)) = local_68 | 0x80000000;
                        v5 = shadow_3;
                    }
                }
                if ((uint32_t)v22 != -1) {
                    v27 = v22 << 2;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + v27) >> 31) & 1) == 0) {
                        v28 = (float)(int64_t)(uint64_t)v5 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v29 = (float)(int64_t)(uint64_t)(shadow_0 + 1) * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_110 = as_u32((float)(int64_t)(uint64_t)(uint32_t)v6 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_10c = as_u32(v28);
                        local_108 = as_u32(v29);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_110, shadow_1);
                        *(uint32_u *)(this->f0x70_64 + v27) = local_68 | 0x80000000;
                    }
                }
                if ((uint32_t)v21 == -1) {
                    v30 = shadow_3;
                } else {
                    v31 = shadow_3;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v21 << 2)) >> 31) & 1) != 0) {
                        v30 = v31;
                    } else {
                        v32 = (float)(int64_t)(uint64_t)(v31 + 1) * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v33 = (float)(int64_t)(uint64_t)shadow_0 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_104 = as_u32((float)(int64_t)(uint64_t)(uint32_t)v6 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_100 = as_u32(v32);
                        local_fc = as_u32(v33);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_104, shadow_1);
                        *(uint32_u *)(this->f0x70_64 + ((uint64_t)(uint32_t)v21 << 2)) = local_68 | 0x80000000;
                        v30 = v31;
                    }
                }
                if ((uint32_t)v20 == -1) {
                    v34 = shadow_0;
                } else {
                    v35 = shadow_0;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v20 << 2)) >> 31) & 1) != 0) {
                        v34 = v35;
                    } else {
                        v36 = (float)(int64_t)(uint64_t)(uint32_t)(v30 + 1) * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v37 = (float)(int64_t)(uint64_t)(v35 + 1) * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_f8 = as_u32((float)(int64_t)(uint64_t)(uint32_t)v6 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_f4 = as_u32(v36);
                        local_f0 = as_u32(v37);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_f8, shadow_1);
                        *(uint32_u *)(this->f0x70_64 + ((uint64_t)(uint32_t)v20 << 2)) = local_68 | 0x80000000;
                        v34 = v35;
                    }
                }
                v38 = local_120;
                if (v38 != -1) {
                    v39 = (uint64_t)v38 << 2;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + v39) >> 31) & 1) == 0) {
                        v40 = (float)(int64_t)(uint64_t)(uint32_t)v30 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v41 = (float)(int64_t)(uint64_t)(uint32_t)v34 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_ec = as_u32((float)(int64_t)(uint64_t)(uint32_t)(v6 + 1) * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_e8 = as_u32(v40);
                        local_e4 = as_u32(v41);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_ec, shadow_1);
                        *(uint32_u *)(this->f0x70_64 + v39) = local_68 | 0x80000000;
                    }
                }
                if ((uint32_t)v18 == -1) {
                    v42 = (struct s_141788980_2 *)shadow_1;
                } else {
                    v42 = (struct s_141788980_2 *)shadow_1;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + (v18 << 2)) >> 31) & 1) == 0) {
                        v43 = (float)(int64_t)(uint64_t)(uint32_t)v30 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v44 = (float)(int64_t)(uint64_t)(uint32_t)(v34 + 1) * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_e0 = as_u32((float)(int64_t)(uint64_t)(uint32_t)(v6 + 1) * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_dc = as_u32(v43);
                        local_d8 = as_u32(v44);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_e0, v42);
                        *(uint32_u *)(this->f0x70_64 + ((uint64_t)(uint32_t)v18 << 2)) = local_68 | 0x80000000;
                    }
                }
                v45 = local_128;
                if (v45 != -1) {
                    v46 = (uint64_t)v45 << 2;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + v46) >> 31) & 1) == 0) {
                        v47 = (float)(int64_t)(uint64_t)(uint32_t)(v30 + 1) * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v48 = (float)(int64_t)(uint64_t)(uint32_t)v34 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_d4 = as_u32((float)(int64_t)(uint64_t)(uint32_t)(v6 + 1) * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_d0 = as_u32(v47);
                        local_cc = as_u32(v48);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_d4, v42);
                        *(uint32_u *)(this->f0x70_64 + v46) = local_68 | 0x80000000;
                    }
                }
                if ((uint32_t)v16 != -1) {
                    v49 = v16 << 2;
                    if (((uint8_t)~(*(uint32_u *)(this->f0x70_64 + v49) >> 31) & 1) == 0) {
                        v50 = (float)(int64_t)(uint64_t)(uint32_t)(v30 + 1) * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                        v51 = (float)(int64_t)(uint64_t)(uint32_t)(v34 + 1) * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                        local_c8 = as_u32((float)(int64_t)(uint64_t)(uint32_t)(v6 + 1) * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32);
                        local_c4 = as_u32(v50);
                        local_c0 = as_u32(v51);
                        local_138 = (uint64_t)&shadow_2;
                        sub_141788980(local_a8, &local_c8, v42);
                        *(uint32_u *)(this->f0x70_64 + v49) = local_68 | 0x80000000;
                    }
                }
                v5 = shadow_3;
            continue_b54:
                v52 = (uint32_t)v6 + 1;
                v4 = shadow_0;
                v6 = v52;
            } while (v52 < this->f0x5c_32);
        continue_b55:
            v53 = v5 + 1;
            shadow_3 = v53;
            v54 = this->f0x5c_32;
            v3 = v54;
            v5 = v53;
        } while (v5 < v3);
    continue_b56:
        v55 = v4 + 1;
        shadow_0 = v55;
        v56 = this->f0x5c_32;
        v3 = v56;
        v4 = v55;
    } while (v4 < v3);
    v2 = local_124;
    class_142074168__ctor_2((struct class_142074168 *)local_a8);
    return v2;
}
