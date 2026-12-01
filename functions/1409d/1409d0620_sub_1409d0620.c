/* sub_1409d0620 @ 0x1409d0620
 * 2228 bytes, 37 blocks, 451 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d070a sub_1409d4760
 *   0x1409d0895 sub_140a12b20
 *   0x1409d08e9 sub_140a12b20
 *   0x1409d0941 sub_140a12b20
 *   0x1409d0994 sub_140a12b20
 *   0x1409d09ea sub_140a12b20
 *   0x1409d0a3a sub_140a12b20
 *   0x1409d0a8c sub_140a12b20
 *   0x1409d0ada sub_140a12b20
 *   0x1409d0b2b sub_140a12b20
 *   0x1409d0bd9 sub_140a129b0
 *   0x1409d0c2e sub_1409d0ee0
 *   0x1409d0ccf sub_140a12b20
 *   0x1409d0ce6 sub_1409d0ee0
 *   0x1409d0d84 sub_140a12b20
 *   0x1409d0ddb sub_140a129b0
 *   0x1409d0e1f sub_140a129b0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_1409d0620(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i32 a14@stack+0x78)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 84 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d0620_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1409d0620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d0620_0) == 48, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d0620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d0620_32) == 28, "");

// 0x1409d0620 sub_1409d0620 (2228 bytes)
// likely: that there is no result (heuristic)
void sub_1409d0620(struct s_1409d0620_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint32_t a15)
{
    uint64_t v1, v3, v4, v48, v55, v62, v68, v70;
    uint128_t v2, v24, v44, v45, v46;
    uint32_t v5, v7, v10, v35, v37, v39, v47, v61, v67;
    float v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v43, v49, v50, v54, v57, v58, v59, v60, v64, v65, v66;
    struct s_140a124b0_0 *v8;
    struct s_1409d0620_32 *v9;
    int64_t v31, v32, v33, v34, v36, v38, v40, v41, v42, v51, v52, v69, v71;
    int32_t v53, v56, v63, v72;
    uint32_t local_1d8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint128_t local_140;
    uint128_t local_130;
    uint32_t local_120;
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)&g_1424fef00;
    v2 = *(uint128_u *)a13;
    v3 = a14;
    *(uint128_u *)local_188 = v2;
    v4 = v3 != 0 ? v3 : v1;
    v5 = a15;
    a15 = -v5;
    v6 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) * a1->f0x0_f32;
    v7 = (uint32_t)-(int32_t)(v5 != 0) & 2;
    local_148 = 0;
    *(float_u *)&local_188[12] = v6;
    *(uint128_u *)local_168 = 0;
    *(uint128_u *)local_158 = 0;
    v8 = (struct s_140a124b0_0 *)sub_1409d4760(a1, 1, 0, v4, v7, local_168);
    v9 = (struct s_1409d0620_32 *)a1->f0x28_64;
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v10 = v9->f0x18_32;
    }
    v11 = as_f32(a6);
    v12 = a4 + as_f32(a7);
    v13 = as_f32(a5);
    local_178 = v10;
    v14 = v13 * v11;
    v15 = (v13 + as_f32(a8)) * v11;
    v16 = v12 * v11 + 0.0f;
    local_f8 = as_u32(v14);
    v17 = v15 - v14;
    local_f4 = as_u32(v15);
    v18 = a4 * v11 + 0.0f;
    local_fc = as_u32(v16);
    v19 = v16 - v18;
    local_100 = as_u32(v18);
    v20 = v17 * 0.5f + v14;
    local_194 = as_u32(v20);
    local_ec = as_u32(v20);
    v21 = v19 * 0.5f + v18;
    local_f0 = as_u32(v21);
    if (!(0.0f > a3)) {
        v22 = a3;
    } else {
        v22 = as_f32(as_u32(a3) ^ 0x80000000);
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - v22), 0, 32);
    }
    v23 = as_f32((uint32_t)a2) - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(as_f32((uint32_t)a2))));
    if (!(0.0f > v23)) {
        v24 = insert128(a2, as_u32(v23), 0, 32);
    } else {
        v24 = insert128(0x3f800000, as_u32(1.0f - v23), 0, 32);
    }
    v25 = as_f32(a9);
    v26 = as_f32(a11);
    v27 = as_f32(a12);
    local_1a8 = as_u32(v21);
    local_1a4 = as_u32(v20);
    local_1a0 = 0;
    local_19c = as_u32(v11);
    local_1d8 = v10;
    v28 = v26 * 0.5f + v25;
    local_198 = as_u32(v25 + v26);
    v29 = as_f32(a10);
    local_1b8 = as_u32(v28);
    v30 = v27 * 0.5f + v29;
    shadow_0 = as_u32(v29 + v27);
    local_1b4 = as_u32(v30);
    v31 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    local_1b4 = a10;
    local_1b8 = as_u32(v28);
    local_1a8 = as_u32(v21);
    local_1a4 = as_u32(v14);
    local_19c = as_u32(v11);
    local_190 = v31;
    local_1a0 = 0;
    local_1d8 = v10;
    v32 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    local_1b8 = local_198;
    local_1b4 = a10;
    local_1a8 = as_u32(v16);
    local_1a4 = as_u32(v14);
    local_19c = as_u32(v11);
    *(uint32_u *)local_168 = v32;
    local_1a0 = 0;
    local_1d8 = v10;
    v33 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    local_1b8 = local_198;
    local_1a4 = local_194;
    local_1b4 = as_u32(v30);
    local_1a8 = as_u32(v16);
    local_19c = as_u32(v11);
    *(uint32_u *)&local_168[4] = v33;
    local_1a0 = 0;
    local_1d8 = v10;
    v34 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    v35 = shadow_0;
    local_1b8 = local_198;
    local_1b4 = v35;
    local_1a8 = as_u32(v16);
    local_1a4 = as_u32(v15);
    local_19c = as_u32(v11);
    *(uint32_u *)&local_168[8] = v34;
    local_1a0 = 0;
    local_1d8 = v10;
    v36 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    local_1b8 = as_u32(v28);
    v37 = shadow_0;
    local_1b4 = v37;
    local_1a8 = as_u32(v21);
    local_1a4 = as_u32(v15);
    local_19c = as_u32(v11);
    *(uint32_u *)&local_168[12] = v36;
    local_1a0 = 0;
    local_1d8 = v10;
    v38 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    v39 = a9;
    local_1b8 = v39;
    local_1b4 = v37;
    local_1a8 = as_u32(v18);
    local_1a4 = as_u32(v15);
    local_19c = as_u32(v11);
    *(uint32_u *)local_158 = v38;
    local_1a0 = 0;
    local_1d8 = v10;
    v40 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    local_1a4 = local_194;
    local_1b8 = v39;
    local_1b4 = as_u32(v30);
    local_1a8 = as_u32(v18);
    local_19c = as_u32(v11);
    *(uint32_u *)&local_158[4] = v40;
    local_1a0 = 0;
    local_1d8 = v10;
    v41 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    local_1b4 = a10;
    local_1b8 = v39;
    local_1a8 = as_u32(v18);
    local_1a4 = as_u32(v14);
    local_19c = as_u32(v11);
    *(uint32_u *)&local_158[8] = v41;
    local_1a0 = 0;
    local_1d8 = v10;
    v42 = sub_140a12b20(v8, &local_1a8, &local_1b8, local_188);
    v43 = as_f32((uint32_t)v24) + v22;
    *(uint32_u *)&local_158[12] = v42;
    local_148 = v32;
    if (!(v43 > 1.0f)) {
        v44 = insert128(v24, as_u32(v43), 0, 32);
        v45 = 0xbf800000;
        v46 = 0xbf800000;
    } else {
        v44 = 0x3f800000;
        v45 = 0;
        v46 = insert128(v24, as_u32(v43 - 1.0f), 0, 32);
    }
    local_194 = 0;
    v47 = 0;
    v48 = (uint64_t)local_168;
    do {
        v49 = as_f32((uint32_t)v_sitof32x4((uint128_t)v47)) * 0.125f;
        v50 = v49 + 0.125f;
        if ((v49 >= as_f32((uint32_t)v24) && as_f32((uint32_t)v44) >= v50) || (v49 >= as_f32((uint32_t)v45) && as_f32((uint32_t)v46) >= v50)) {
            v51 = *(uint32_u *)(v48 + 4);
            v52 = *(uint32_u *)v48;
            local_120 = 0;
            local_140 = 0;
            local_130 = 0;
            sub_140a129b0(v8, (uint32_t)v31, v52, v51, v4, v7, &local_140);
        }
        v53 = v47 + 1;
        v47 = v53;
        v48 = v48 + 4;
    } while ((int32_t)v47 < 8);
    v54 = as_f32(local_198) - as_f32(a9);
    shadow_0 = as_u32(as_f32(shadow_0) - as_f32(a10));
    while (as_f32((uint32_t)v44) > 0.0f) {
        sub_1409d0ee0(v24, &local_100, &local_198, &local_118, /*out rax*/ &v55);
        v56 = local_198;
        v57 = as_f32(shadow_0);
        local_170 = v55;
        if ((uint32_t)v55 == 0) {
            local_dc = as_u32(v11);
            v58 = v54 * as_f32(local_118);
            local_e0 = 0;
            local_1d8 = v10;
            v59 = v57 * as_f32(local_114) + as_f32(a10);
            local_110 = as_u32(v58 + as_f32(a9));
            local_10c = as_u32(v59);
            v60 = v17 * as_f32(local_114) + v14;
            local_e8 = as_u32(v19 * as_f32(local_118) + v18);
            local_e4 = as_u32(v60);
            v61 = (uint32_t)sub_140a12b20(v8, &local_e8, &local_110, local_188);
        } else {
            v61 = *(uint32_u *)((void *)&local_f8 + ((int64_t)v56 << 2) - 112);
        }
        sub_1409d0ee0(v44, &local_100, &local_174, &local_108, /*out rax*/ &v62);
        v63 = local_174;
        local_1b8 = v62;
        if ((uint32_t)v62 == 0) {
            v64 = as_f32(local_108);
            local_cc = as_u32(v11);
            local_d0 = 0;
            local_1d8 = v10;
            v65 = v57 * as_f32(local_104) + as_f32(a10);
            local_1a8 = as_u32(v64 * v54 + as_f32(a9));
            local_1a4 = as_u32(v65);
            v66 = v17 * as_f32(local_104) + v14;
            local_d8 = as_u32(v19 * v64 + v18);
            local_d4 = as_u32(v66);
            v67 = (uint32_t)sub_140a12b20(v8, &local_d8, &local_1a8, local_188);
        } else {
            v67 = *(uint32_u *)((void *)&local_f8 + ((int64_t)v63 << 2) - 112);
        }
        if (v56 != v63) {
            if (local_170 != 0) {
                v68 = local_190;
            } else {
                local_120 = 0;
                v68 = local_190;
                v69 = *(uint32_u *)((void *)&local_f8 + ((int64_t)(v56 + 1) << 2) - 112);
                local_140 = 0;
                local_130 = 0;
                sub_140a129b0(v8, v68, v61, v69, v4, v7, &local_140);
            }
            if (local_1b8 != 0) goto continue_b33;
            v70 = (uint32_t)v68;
            v71 = *(uint32_u *)((void *)&local_f8 + ((int64_t)v63 << 2) - 112);
        } else {
            v70 = local_190;
            v71 = v61;
        }
        local_120 = 0;
        local_140 = 0;
        local_130 = 0;
        sub_140a129b0(v8, v70, v71, v67, v4, v7, &local_140);
    continue_b33:
        v72 = local_194 + 1;
        local_194 = v72;
        if (v72 >= 2) break;
        v44 = v46;
        v24 = v45;
        v10 = local_178;
    }
    return;
}
