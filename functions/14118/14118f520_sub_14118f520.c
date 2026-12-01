/* sub_14118f520 @ 0x14118f520
 * 1545 bytes, 37 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118f53a __chkstk
 *   0x14118f5b3 sub_141168c20
 *   0x14118f5e6 sub_141169900
 *   0x14118f618 (indirect)
 *   0x14118f692 sub_1411916e0
 *   0x14118f6c0 sub_14116b0d0
 *   0x14118f700 (indirect)
 *   0x14118f716 (indirect)
 *   0x14118f754 (indirect)
 *   0x14118f773 (indirect)
 *   0x14118f800 sub_1411916e0
 *   0x14118f84c sub_141190a00
 *   0x14118f869 sub_141168d60
 *   0x14118f9ce memcpy (import)
 *   0x14118f9da sub_14116aa80
 *   0x14118fa81 sub_14118ef40
 *   0x14118fad3 sub_14118ef40
 *   0x14118fb08 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141f4a4fc g_141f4a4fc addr
 *   0x141f54c50 g_141f54c50 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_14118f520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i8 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14118f520_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f520_32) == 88, "");

struct s_14118f520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[8];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[8];
    uint64_t f0x2a0_64; /* pointer */
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f520_33) == 688, "");

struct s_14118f520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f520_34) == 88, "");

// 0x14118f520 sub_14118f520 (1545 bytes)
// likely: the result (heuristic)
uint64_t sub_14118f520(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11, uint64_t a12, uint32_t a13)
{
    struct s_14118f520_32 *v1;
    void *v2, *v19, *v31, *v38, *v41, *v42, *v44, *v51, *v56;
    uint64_t v3, v11, v15, v16, v20, v21, v23, v24, v27, v28, v29, v30, v32, v33, v35, v36, v39, v40,
        v47, v48, v49, v50, v52, v53;
    struct s_14118f520_33 *v4;
    int32_t v5, v6, v8, v43;
    uint32_t v7, v9, v10, v34, v46;
    uint8_t v12, v58;
    int64_t v13, v26, v37, v45, v54;
    uint128_t v14, v17, v18, v22, v55;
    float v25, v57;
    uint64_t local_1210;
    uint64_t local_1208;
    uint64_t local_1200;
    uint32_t local_11f8;
    uint32_t local_11f4;
    uint32_t local_11f0;
    uint32_t local_11ec;
    uint8_t local_11e8[8];
    uint64_t local_11e0;
    uint64_t local_11d0;
    uint64_t local_11c8;
    uint64_t local_11c0;
    uint64_t local_11b8;
    uint64_t local_11b0;
    uint64_t local_11a8;
    uint64_t local_11a0;
    uint64_t local_1198;
    uint64_t local_1190;
    uint8_t local_1188[80];
    uint8_t local_1138[1984];
    uint8_t local_978[256];
    uint8_t local_878[2048];

    __chkstk();
    v1 = (struct s_14118f520_32 *)a7;
    v2 = (void *)a10;
    *(uint64_u *)local_11e8 = a5;
    local_11b0 = a8;
    v3 = a12;
    local_11b8 = (uint64_t)a3;
    local_11c0 = v3;
    local_1190 = a4;
    local_1198 = (uint64_t)v1;
    local_11a8 = (uint64_t)v2;
    v4 = (struct s_14118f520_33 *)sub_141168c20(256, 0, local_878);
    sub_141169900(v4, *(uint64_u *)local_11e8, (uint32_t)a4, 11, local_11c0, (int32_t)a13 > 5);
    local_11ec = v4->f0x294_32 + 1;
    v5 = v4->f0x288_32;
    local_11f8 = v5;
    if (v5 > 1) {
        local_11f0 = 0;
        local_11f4 = 0;
        if (v1->f0x0_8 == 0) {
            v6 = 0;
        } else {
            v7 = (uint32_t)sub_1411916e0(v4, local_1188, 256);
            local_11f0 = v7;
            v8 = v7 - 1;
            v9 = (v8 - (v8 >> 31)) >> 1;
            local_11f4 = v9;
            v6 = v9;
        }
        v10 = local_11ec;
        v11 = sub_14116b0d0(*(uint64_u *)local_11e8, (uint32_t)a4, v4->f0x2a0_64, v10);
        v12 = a11 & 1;
        v13 = (uint32_t)v11;
        local_11a0 = v13;
        v14 = (uint128_t)as_u32((float)v13 / (float)a4);
        if (v12 != 0) {
            v15 = v6;
            v16 = (int32_t)local_11f8;
            v17 = ((fn_t)*(uint64_u *)(local_1198 + 80))(a4, v16, v15, v10) /* likely */;
            v1 = (struct s_14118f520_32 *)local_1198;
            v18 = ((fn_t)v1->f0x48_64)(a4, v16, v15, v14) /* likely */;
            if (0.0f > (as_f32((uint32_t)v17) - as_f32((uint32_t)v18)) * as_f32(a6) + 6.3125f) {
                v19 = (void *)local_11a8;
                v20 = (int32_t)local_11f4;
                v21 = (int32_t)local_11f8;
                *(uint32_u *)local_11e8 = 4;
                *(uint32_u *)v19 = 4;
                v22 = ((fn_t)v1->f0x50_64)(a4, v21, v20, v14) /* likely */;
                goto L_b10;
            }
        }
        v23 = (int32_t)local_11f4;
        v24 = (int32_t)local_11f8;
        *(uint32_u *)local_11a8 = 2;
        v22 = ((fn_t)v1->f0x48_64)(a4, v24, v23, v14) /* likely */;
        *(uint32_u *)local_11e8 = 2;
    L_b10:
        v25 = as_f32((uint32_t)v22) * as_f32(a6) + 5.0f;
        if (as_f32((uint32_t)v22) > as_f32(a9)) {
            return 0xffffffffffffffff;
        }
        v26 = ((local_11a0 + 7) >> 3) + 13;
        if (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)(((uint64_t)local_11f8 << 1) + 15) / 8))) + ((float)v26 + v25) >= *(float_u *)local_11b0) {
            return 0xffffffffffffffff;
        }
        if (v1->f0x0_8 != 0) {
            v27 = local_11f0;
        } else {
            v27 = sub_1411916e0(v4, local_1188, 256);
        }
        local_11e0 = (uint64_t)local_978;
        if ((int32_t)v4->f0x288_32 < 5 || (a11 & 0x40) == 0) {
            local_11d0 = 0;
            local_11c8 = 62;
            sub_141168d60(v4, &local_11e0);
        } else {
            local_11d0 = 2;
            local_11c8 = 61;
            sub_141190a00(v4, &local_11e0, local_1188, (uint32_t)v27);
        }
        v28 = local_11c8;
        v29 = (int64_t)(63 - v28) >> 3;
        *(uint64_u *)local_11e0 = bswap64(local_11d0 << ((uint8_t)(v28 + 1) & 0x3f));
        v30 = local_11c8;
        v31 = (void *)(local_11e0 + v29);
        local_11e0 = (uint64_t)v31;
        v32 = v30 + (v29 << 3);
        local_11c8 = v32;
        if ((int64_t)(63 - v32) >= 1) {
            v33 = local_11d0;
            v34 = (uint32_t)(v32 + 1) & 7;
            if (v34 != 0) {
                v33 = shl64(v33, (uint8_t)v34);
                v32 = v32 - v34;
                local_11d0 = v33;
                local_11c8 = v32;
            }
            if ((int64_t)(63 - v32) >= 8) {
                do {
                    *(uint8_t *)v31 = v33 >> ((55 - (uint8_t)v32) & 0x3f);
                    v35 = local_11c8;
                    v36 = local_11d0;
                    v32 = v35 + 8;
                    v31 = (void *)(local_11e0 + 1);
                    local_11c8 = v32;
                    local_11e0 = (uint64_t)v31;
                    v33 = v36 & *(uint32_u *)((void *)&g_141f4a4fc - (v32 << 2));
                    local_11d0 = v33;
                } while ((int64_t)(55 - v35) > 7);
            }
        }
        v37 = 70 - v32;
        v38 = v31 + (((int64_t)(((uint32_t)(v37 >> 63) & 7) + (uint64_t)v37) >> 3) - (uint64_t)local_978);
        v39 = v26 + (uint64_t)v38;
        if ((float)(int64_t)v39 + v25 >= *(float_u *)local_11b0 || (int64_t)(v39 + 8) >= (int64_t)((uint64_t)a2 - (uint64_t)a1)) {
            return 0xffffffffffffffff;
        }
        v40 = a4 + 256 + (uint64_t)a1;
        v41 = (void *)((uint64_t)a2 >= v40 ? v40 : (uint64_t)a2);
        local_11a0 = (uint64_t)v41;
        memcpy(a1, local_978, v38, v31) /* likely */;
        v42 = a1 + (uint64_t)v38;
        sub_14116aa80(v4);
        v43 = local_11ec;
        v44 = (void *)v4->f0x2a0_64;
        local_11a8 = (uint64_t)v44;
        if (v43 >= 1) {
            v45 = 0;
            do {
                v46 = *(uint32_u *)(v4->f0x2a8_64 + (v45 << 2));
                *(uint64_u *)(local_1138 + (v45 << 3) - 80) = (((uint64_t)*(uint8_t *)(g_141f54c50 + (v46 & 0x3f)) << 5) | *(uint8_t *)(g_141f54c50 + ((uint64_t)v46 >> 5))) >> ((11 - *(uint8_t *)(v44 + v45)) & 0x3f);
                v45 = v45 + 1;
            } while (v45 < v43);
        }
        v47 = local_11c0;
        v48 = local_1190;
        v49 = local_11b8;
        if (*(uint32_u *)local_11e8 == 4) {
            v50 = (int64_t)(v48 + 1) >> 1;
            v51 = v42 + 3;
            v52 = sub_14118ef40(v51, local_11a0, a2, v49, v50, v44, local_1188, v47);
            v53 = local_11b8;
            v41 = (void *)local_11a0;
            *(uint8_t *)v42 = v52;
            *(uint8_t *)(v42 + 2) = (uint8_t)(v52 >> 16);
            local_1200 = local_11c0;
            local_1208 = (uint64_t)local_1188;
            local_1210 = local_11a8;
            *(uint8_t *)(v42 + 1) = (uint8_t)(v52 >> 8);
            v42 = v51 + v52;
            v48 = v48 - v50;
            v49 = v53 + v50;
        }
        v54 = (uint64_t)v42 + sub_14118ef40(v42, v41, a2, v49, v48, local_1210, local_1208, local_1200) - (uint64_t)a1;
        *(float_u *)local_11b0 = (float)v54 + v25;
        return v54;
    }
    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 3) {
        v55 = ((fn_t)v1->f0x8_64)(a4) /* likely */;
        v56 = (void *)local_11b0;
        v57 = as_f32((uint32_t)v55) * as_f32(a6) + 8.0f;
        if (!(v57 >= *(float_u *)v56)) {
            v58 = *(uint8_t *)local_11b8;
            *(uint8_t *)a1 = 0;
            *(uint8_t *)(a1 + 1) = (v58 >> 2) | 0x40;
            *(uint8_t *)(a1 + 2) = v58 << 6;
            *(uint32_u *)v2 = 2;
            *(float_u *)v56 = v57;
            return 3;
        }
    }
    return 0xffffffffffffffff;
}
