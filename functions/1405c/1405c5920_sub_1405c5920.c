/* sub_1405c5920 @ 0x1405c5920
 * 2265 bytes, 27 blocks, 454 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c5ad1 sub_1404599a0
 *   0x1405c5b57 sub_140a8f7d0
 *   0x1405c5b6b sub_140a8f7d0
 *   0x1405c5b7f sub_140a8f710
 *   0x1405c5be4 sub_140a74c00
 *   0x1405c5c60 sub_140a778f0
 *   0x1405c5ca6 sub_140a72c30
 *   0x1405c5d60 sub_140a8f7d0
 *   0x1405c5d74 sub_140a8f7d0
 *   0x1405c5d88 sub_140a8f710
 *   0x1405c5ddd sub_140a74c00
 *   0x1405c5e9b sub_140a778f0
 *   0x1405c5ed2 sub_140a8f7d0
 *   0x1405c5ee3 sub_140a8f7d0
 *   0x1405c5ef4 sub_140a8f710
 *   0x1405c5f44 sub_140a74c00
 *   0x1405c5fba sub_140a778f0
 *   0x1405c6010 sub_140a72c30
 *   0x1405c6060 sub_140a778f0
 *   0x1405c6177 sub_140a778f0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x1422c423c g_1422c423c read 4
 *   0x1424f69d8 g_1424f69d8 read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * class: class_141c2a990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405c5920(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c5920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c5920_1) == 144, "");

struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, f0x14c_32 */

// 0x1405c5920 sub_1405c5920 (2265 bytes)
// likely: that there is no result (heuristic)
void sub_1405c5920(struct class_141c2a990 *this, struct s_1405c5920_1 *a2, float a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v8, v11, v13, v19, v23, v24, v25, v27, v28, v30, v34, v48, v49, v53, v56,
        v66;
    int64_t v4;
    float v5, v7, v9, v10, v12, v14, v15, v16, v17, v18, v20, v44, v55, v57, v65, v67;
    int32_t v21, v22, v31;
    uint64_t v26, v29, v32, v33, v35, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v50, v51, v52,
        v54, v58, v59, v60, v61, v62, v63, v64;
    uint128_t v36;
    uint64_t local_140;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_108[8];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_142505ff4;
    v2 = *(uint32_u *)&g_142505ff8;
    v3 = *(uint32_u *)&g_142505ffc;
    v4 = *(uint32_u *)&g_142505fec;
    v5 = a2->f0x78_f32;
    v6 = a2->f0x88_32;
    v7 = a2->f0x7c_f32;
    *(uint32_u *)shadow_1 = v2;
    v8 = v6 / v1;
    v9 = (float)v4;
    v10 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    v11 = a2->f0x8c_32 / v1;
    v12 = 0.0f / v9;
    *(uint32_u *)shadow_0 = v11;
    v13 = this->f0x120_32;
    *(float_u *)local_f8 = v12;
    v14 = 0.0f / v10;
    *(float_u *)&local_f8[4] = v14;
    v15 = (v5 + 0.0f - 1.0f) / v9;
    v16 = (v5 * 0.5f + 0.0f - 1.0f) / v9;
    v17 = (v7 + 0.0f - 1.0f) / v10;
    v18 = (v7 * 0.5f + 0.0f - 1.0f) / v10;
    sub_1404599a0(this, a2, 1, 2, 0x40800000, v13, a4);
    v19 = this->f0x11c_32;
    if (v19 != 0) {
        if (v19 != 1) {
            if (v19 != 2) {
                if (v19 != 3) {
                    return;
                }
                v20 = (float)(int64_t)(uint64_t)v1;
                v21 = f32_to_i32_trunc(this->f0x130_f32 / v20);
                v22 = (v21 + 15) / 16;
                if (v22 != 0) {
                    v23 = (uint32_t)(v22 == 0 ? (uint64_t)(uint32_t)v22 : (uint64_t)(31 - clz32((uint32_t)v22))) << 26;
                    v24 = (int32_t)(0x7c000000 - v23) >> 31;
                    if (v22 != 1) {
                        v25 = v22 - 1;
                        v26 = v23;
                        v27 = 31 - (uint32_t)(v25 == 0 ? v26 : (uint64_t)(31 - clz32(v25)));
                    } else {
                        v27 = 32;
                    }
                } else {
                    v28 = v22 - 1;
                    v29 = (uint32_t)v22;
                    v24 = 0xffffffff;
                    v27 = 31 - (uint32_t)(v28 == 0 ? v29 : (uint64_t)(31 - clz32(v28)));
                }
                v30 = (32 - v27) & ~v24;
                v31 = v30 + 1;
                if (v31 < 1) {
                    return;
                }
                *(float_u *)shadow_0 = v12;
                *(float_u *)shadow_1 = v15;
                *(float_u *)&shadow_1[4] = v17;
                v32 = *(uint64_u *)shadow_1;
                *(float_u *)&shadow_0[4] = v14;
                v33 = *(uint64_u *)shadow_0;
                v34 = 1;
                v35 = (uint32_t)v31;
                for (;;) {
                    v36 = v_sitof32x4((uint128_t)v34);
                    sub_140a778f0(a2, a2->f0x78_32, v8 + 2, v11 + 2, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v30 == 0 ? v21 : 16))) * a3 * v20, (uint64_t)v_shuffle32x4(v36, v36, 0, 4, 1, 5), 2, 5, v33, v32);
                    if (v35 == 1) {
                        return;
                    }
                    v34 = rol32(v34, 1);
                    v35 = v35 - 1;
                }
            }
            *(uint32_u *)shadow_1 = 0x3f800000;
            *(uint32_u *)&shadow_1[4] = 0x3f800000;
            *(uint32_u *)local_108 = 1;
            *(uint32_u *)&local_108[4] = 1;
            *(uint32_u *)&local_e8[8] = v8 + 1;
            *(uint32_u *)local_e8 = 1;
            *(uint32_u *)&local_e8[12] = v11 + 1;
            v37 = ((uint64_t)v3 << 32) | v2;
            *(uint32_u *)&local_e8[4] = 1;
            v38 = sub_140a8f7d0(&g_142505eb0, 2);
            v39 = sub_140a8f7d0(&g_142505eb0, 3);
            v40 = sub_140a8f710(&g_142505eb0, 3);
            v41 = *(uint64_u *)local_108;
            *(uint128_u *)local_e8 = *(uint128_u *)local_e8;
            sub_140a74c00(v40, v39, v38, v41, local_e8, v37, v37, 0, 2, 0, 0);
            v42 = *(uint64_u *)local_f8;
            v43 = *(uint64_u *)shadow_1;
            if (this->f0x14c_32 != 0) {
                v44 = *(float_u *)&g_1422c423c;
                if ((f32_unordered(v44, 100.0f) || f32_lessgreater(v44, 100.0f)) && *(uint32_u *)&g_1424f69d8 == 0) {
                    v45 = v8 >> 1;
                    v46 = 2;
                    v47 = *(uint32_u *)shadow_0 >> 1;
                    goto L_b11;
                }
            }
            v48 = *(uint32_u *)shadow_0 >> 1;
            v49 = v8 >> 1;
            v46 = sub_140a778f0(a2, a2->f0x78_32, v49 + 2, v48 + 2, (this->f0x130_f32 - this->f0x12c_f32) * a3 * 0.5f, v43, 3, 6, v42, ((uint64_t)as_u32(v18) << 32) | as_u32(v16));
            v45 = v49;
            v47 = v48;
        L_b11:
            *(uint32_u *)shadow_1 = v46;
            *(uint32_u *)&local_e8[8] = v45 + 1;
            *(uint32_u *)local_e8 = 1;
            *(uint32_u *)&local_e8[12] = v47 + 1;
            *(uint32_u *)&local_e8[4] = 1;
            v50 = sub_140a8f7d0(&g_142505eb0, (uint32_t)v46);
            v51 = sub_140a8f7d0(&g_142505eb0, 1);
            v52 = sub_140a8f710(&g_142505eb0, 1);
            *(uint128_u *)local_e8 = *(uint128_u *)local_e8;
            sub_140a74c00(v52, v51, v50, v41, local_e8, v37, v37, 0, 2, 0, 0);
            v53 = *(uint32_u *)shadow_0;
            v54 = sub_140a778f0(a2, a2->f0x78_32, (v8 >> 2) + 2, (v53 >> 2) + 2, (this->f0x134_f32 - this->f0x12c_f32) * a3 * 0.25f, v43, 1, 4, v42, ((uint64_t)as_u32((v7 * 0.25f + 0.0f - 1.0f) / v10) << 32) | as_u32((v5 * 0.25f + 0.0f - 1.0f) / v9));
            v55 = this->f0x124_f32;
            v56 = v53 + 2;
            v57 = this->f0x128_f32;
            sub_140a72c30(v8 + 2, v56, 2, 5, v55, *(uint32_u *)shadow_1, 1.0f - v55 - v57, (uint32_t)v54, v57);
            local_120 = ((uint64_t)as_u32(v17) << 32) | as_u32(v15);
            local_128 = v42;
            *(uint32_u *)local_130 = 2;
            *(uint32_u *)local_138 = 5;
            local_140 = v43;
            v58 = v56;
        } else {
            *(uint32_u *)local_f8 = 1;
            *(uint32_u *)&local_f8[8] = v8 + 1;
            *(uint32_u *)&local_f8[4] = 1;
            *(uint32_u *)&local_f8[12] = v11 + 1;
            v59 = sub_140a8f7d0(&g_142505eb0, 2);
            v60 = sub_140a8f7d0(&g_142505eb0, 3);
            v61 = sub_140a8f710(&g_142505eb0, 3);
            v62 = ((uint64_t)v3 << 32) | *(uint32_u *)shadow_1;
            *(uint128_u *)local_e8 = *(uint128_u *)local_f8;
            sub_140a74c00(v61, v60, v59, 0x100000001, local_e8, v62, v62, 0, 2, 0, 0);
            v63 = ((uint64_t)as_u32(v14) << 32) | as_u32(v12);
            v64 = sub_140a778f0(a2, a2->f0x78_32, (v8 >> 1) + 2, (v11 >> 1) + 2, (this->f0x130_f32 - this->f0x12c_f32) * a3 * 0.5f, 0x3f8000003f800000, 3, 6, v63, ((uint64_t)as_u32(v18) << 32) | as_u32(v16));
            v65 = this->f0x124_f32;
            v66 = v11 + 2;
            sub_140a72c30(v8 + 2, v66, 2, 5, v65, (uint32_t)v64, 1.0f - v65, 0, 0);
            local_120 = ((uint64_t)as_u32(v17) << 32) | as_u32(v15);
            local_128 = v63;
            *(uint32_u *)local_130 = 5;
            *(uint32_u *)local_138 = 2;
            local_140 = 0x3f8000003f800000;
            v58 = v66;
        }
        v67 = a3 * this->f0x12c_f32;
    } else {
        v67 = a3 * this->f0x130_f32;
        local_120 = ((uint64_t)as_u32(v17) << 32) | as_u32(v15);
        local_128 = ((uint64_t)as_u32(v14) << 32) | as_u32(v12);
        *(uint32_u *)local_130 = 5;
        *(uint32_u *)local_138 = 2;
        local_140 = 0x3f8000003f800000;
        v58 = v11 + 2;
    }
    sub_140a778f0(a2, a2->f0x78_32, v8 + 2, v58, v67, local_140, *(uint64_u *)local_138, *(uint64_u *)local_130, local_128, local_120);
    return;
}
