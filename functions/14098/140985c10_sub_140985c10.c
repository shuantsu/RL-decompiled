/* sub_140985c10 @ 0x140985c10
 * 1437 bytes, 19 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140985cf4 sub_14040a3c0
 *   0x140985f8e sub_140985c10
 *   0x140986189 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425000c0 g_1425000c0 read 16
 *   0x1425000d0 g_1425000d0 read 16
 *   0x1425000e0 g_1425000e0 read 8
 *   0x1425000f0 g_1425000f0 read 16
 *   0x142500100 g_142500100 read 16
 *   0x142500110 g_142500110 read 16
 *   0x142500120 g_142500120 read 16
 *   0x142500170 g_142500170 read 4
 * interface:
 *   signature: i64@rax sub_140985c10(i32 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x338_64 */

struct s_140985c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140985c10_32) == 208, "");

// 0x140985c10 sub_140985c10 (1437 bytes)
// likely: the result (heuristic)
uint64_t sub_140985c10(int32_t a1, struct class_141cdf598 *a2, uint128_t a3)
{
    void *v1, *v2, *v7, *v45, *v51, *v62;
    uint32_t v3, v11, v12;
    uint64_t v4, v5, v27, v28, v29, v30, v31, v32;
    int32_t v6;
    uint128_t v8, v9, v10, v13, v14, v15, v35, v41, v42, v43, v44, v46, v47, v48, v49, v50, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61;
    float v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v33, v34, v36, v37, v38, v39, v40;
    bool v26;
    uint8_t local_168[32];
    uint32_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168);
    v2 = *(ptr_u *)&g_1425000e0;
    v3 = *(uint32_u *)&g_142500170;
    v4 = a1;
    local_148 = a3;
    v5 = v4 * 48;
    if (*(uint32_u *)(v2 + v5 + 32) == v3) {
        return (uint64_t)v1;
    }
    if (a1 != 0) {
        v6 = *(uint32_u *)(*(uint64_u *)(a2->f0x280_64 + 200) + v4 * 80 + 64);
        sub_140985c10((uint32_t)v6, a2, a3) /* likely */;
        v2 = *(ptr_u *)&g_1425000e0;
        v7 = v2 + (int64_t)v6 * 48;
        v8 = *(uint128_u *)v7;
        v9 = *(uint128_u *)(v7 + 16);
        v10 = *(uint128_u *)&g_1425000d0;
        v11 = a3;
        v12 = *(uint32_u *)&g_142500170;
    } else {
        v13 = *(uint128_u *)((void *)a2 + 208);
        *(uint128_u *)local_128 = *(uint128_u *)((void *)a2 + 224);
        v14 = *(uint128_u *)((void *)a2 + 256);
        *(uint128_u *)local_138 = v13;
        v15 = *(uint128_u *)((void *)a2 + 240);
        local_108 = v14;
        *(uint128_u *)local_118 = v15;
        sub_14040a3c0(local_138, 1e-8f);
        v16 = *(float_u *)local_138;
        v17 = *(float_u *)&local_118[8];
        v18 = *(float_u *)&local_118[4];
        v19 = *(float_u *)local_118;
        v20 = *(float_u *)&local_128[8];
        v21 = *(float_u *)&local_128[4];
        v22 = *(float_u *)local_128;
        v23 = *(float_u *)&local_138[8];
        v24 = *(float_u *)&local_138[4];
        if (!(0.0001f > as_f32(as_u32(v16) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v24) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v23) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v22) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v21) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v20) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v19) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v18) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v17) & 0x7fffffff))) {
            v25 = v21 + v16 + v17;
            if (!(v25 > 0.0f)) {
                v26 = v21 > v16;
                v27 = v17 > *(float_u *)(local_168 + (uint64_t)v26 * 20 + 48) ? 2 : (uint32_t)v26;
                v28 = v27 << 2;
                v29 = *(int32_u *)(g_141b62688 + v28);
                v30 = v29 << 2;
                v31 = *(int32_u *)(g_141b62688 + v30);
                v32 = v31 << 2;
                v33 = 1.0f / f32_sqrt(*(float_u *)(local_168 + v27 * 20 + 48) - *(float_u *)(local_168 + v29 * 20 + 48) - *(float_u *)(local_168 + v31 * 20 + 48) + 1.0f);
                v34 = v33 * 0.5f;
                *(float_u *)(local_168 + v28 + 112) = 0.5f / v33;
                *(float_u *)&local_f8[12] = (*(float_u *)(local_168 + ((v31 + v30) << 2) + 48) - *(float_u *)(local_168 + ((v29 + v32) << 2) + 48)) * v34;
                *(float_u *)(local_168 + v30 + 112) = (*(float_u *)(local_168 + ((v29 + v28) << 2) + 48) + *(float_u *)(local_168 + ((v27 + v30) << 2) + 48)) * v34;
                *(float_u *)(local_168 + v32 + 112) = (*(float_u *)(local_168 + ((v31 + v28) << 2) + 48) + *(float_u *)(local_168 + ((v27 + v32) << 2) + 48)) * v34;
                v35 = *(uint32_u *)local_f8;
                v36 = *(float_u *)&local_f8[4];
                v37 = *(float_u *)&local_f8[8];
                v38 = *(float_u *)&local_f8[12];
            } else {
                v39 = 1.0f / f32_sqrt(v25 + 1.0f);
                v40 = v39 * 0.5f;
                v35 = (uint128_t)as_u32((v20 - v18) * v40);
                v36 = (v19 - v23) * v40;
                v37 = (v24 - v22) * v40;
                v38 = 0.5f / v39;
            }
        } else {
            v35 = *(uint32_u *)&g_1422b4be0;
            v36 = *(float_u *)&g_1422b4be4;
            v37 = *(float_u *)&g_1422b4be8;
            v38 = *(float_u *)&g_1422b4bec;
        }
        v10 = *(uint128_u *)&g_1425000d0;
        v11 = local_148;
        v9 = ((local_108 ^ *(uint128_u *)&g_1425000c0) & v10) ^ *(uint128_u *)&g_1425000c0;
        v41 = insert128(v_shuffle32x4(v35, v35, 1, 0, 6, 7), as_u32(v36), 0, 32);
        v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v37), 0, 32);
        v43 = insert128(v_shuffle32x4(v42, v42, 3, 1, 6, 4), as_u32(v38), 0, 32);
        v8 = v_shuffle32x4(v43, v43, 1, 2, 7, 4);
        *(uint128_u *)local_f8 = v8;
        v12 = v3;
    }
    v44 = *(uint128_u *)&g_142500110;
    v45 = (void *)a2->f0x338_64;
    v46 = *(uint128_u *)&g_142500100;
    v47 = *(uint128_u *)&g_1425000f0;
    v48 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v49 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v50 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v51 = v45 + (v4 << 5);
    v52 = *(uint128_u *)v51;
    v53 = insert128(*(uint128_u *)local_f8, v11, 0, 32);
    v54 = insert128(v_shuffle32x4(v53, v53, 1, 0, 6, 7), v11, 0, 32);
    v55 = insert128(v_shuffle32x4(v54, v54, 2, 1, 4, 7), v11, 0, 32);
    v56 = v_fmul32x4(v8, *(uint128_u *)&g_142500120);
    v57 = v_fmul32x4(*(uint128_u *)(v51 + 16), v_shuffle32x4(v55, v55, 1, 2, 4, 7));
    v58 = v_shuffle32x4(v8, v8, 0, 0, 4, 4);
    v59 = v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7) & v10, v57);
    v60 = v_fmul32x4(v57, v9);
    v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 3, 2, 5, 4), v58), v44), v_fmul32x4(v49, v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 2, 3, 4, 5), v48), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 0, 7, 6), v50), v47));
    v62 = v2 + v5;
    *(uint128_u *)(v62 + 16) = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v_shuffle32x4(v56, v56, 3, 2, 5, 4)), v44), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v56)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v56, v56, 2, 3, 4, 5)), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6)), v47)), v9) ^ v60) & v10) ^ v60;
    *(uint128_u *)v62 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 2, 5, 4), v58), v44), v_fmul32x4(v49, v52)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 2, 3, 4, 5), v48), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 0, 7, 6), v50), v47));
    v1 = *(ptr_u *)&g_1425000e0;
    *(uint32_u *)(v1 + v5 + 32) = v12;
    return (uint64_t)v1;
}
