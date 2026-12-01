/* sub_141194be0 @ 0x141194be0
 * 1239 bytes, 13 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119506d sub_141173d00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 31 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141194be0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141173860_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141194be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141194be0_0) == 48, "");

// 0x141194be0 sub_141194be0 (1239 bytes)
// likely: the result (heuristic)
int8_t sub_141194be0(struct s_141194be0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v12, v26;
    void *v4, *v7, *v8;
    uint32_t v9;
    uint16_t v10;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    if ((int64_t)(v1 - v2) < 8) {
        v3 = sub_141173d00(a1);
        return v3;
    }
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x18_64;
    if ((int64_t)((uint64_t)v4 - v5) < 16) {
        v3 = sub_141173d00(a1);
        return v3;
    }
    v6 = v1 - 7;
    v7 = (void *)a1->f0x10_64;
    v8 = v4 - 16;
    v9 = (a1->f0x2c_32 << 8) | a1->f0x28_32;
    if (v2 >= v6) {
        v10 = v9;
    } else {
        v11 = v9;
        v12 = v9;
        for (;;) {
            if (v5 > (uint64_t)v8) {
                v10 = v11;
                break;
            }
            v13 = *(uint64_u *)v2;
            v14 = *(uint128_u *)v5;
            v15 = *(uint128_u *)v8;
            v16 = v13 & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
            v17 = v13 & u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0);
            v18 = v_add8x16(v_lshr16x8(v17, 4), u128(0x404040404040404, 0x404040404040404));
            v19 = v_eq8x16(v17, u128(0xf0f0f0f0f0f0f0f0, 0xf0f0f0f0f0f0f0f0));
            if (v19 != 0) {
                if (v_subsatu8x16(v13, u128(0xfdfdfdfdfdfdfdfd, 0xfdfdfdfdfdfdfdfd)) != 0) {
                    return (v12 & 0xffffffffffffff00) | 0;
                }
                v20 = v_add8x16(v_add8x16(v16, u128(0xfdfdfdfdfdfdfdfd, 0xfdfdfdfdfdfdfdfd)) & v19, v18);
                v21 = v_add8x16(v20, v11);
                v22 = v_add8x16(v_shl64x2(v21, 16), v21);
                v23 = v_add8x16(v_shl64x2(v22, 32), v22);
                v24 = pshufb(u128(0x8040201008040201, 0x8040201008040201), v23);
                v25 = v_lshr16x8(v23, 3) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                v26 = (uint16_t)(v25 >> 48);
                v27 = v_sub8x16(pshufb(v25, u128(0x606060604040404, 0x202020200000000)), u128(0x302010003020100, 0x302010003020100));
                v28 = pshufb(v24, u128(0xff06ff06ff04ff04, 0xff02ff02ff00ff00));
                v29 = pshufb(v24, u128(0xff07ff07ff05ff05, 0xff03ff03ff01ff01));
                v30 = v_sub8x16(u128(0x1211100f1211100f, 0x1211100f1211100f), pshufb(v25, u128(0x707070705050505, 0x303030301010101)));
                v31 = v_mul16x8(pshufb(v14, v_sub8x16(v27, u128(0x101010101010101, 0x101010101010101))), v28) | v_lshr32x4(v_mul16x8(pshufb(v14, v27), v28), 8);
                v32 = v_ftosi_rtz32x4(v_add32x4(v_shl32x4(v_zext8to32x4((uint32_t)v20), 23), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v33 = v_mul16x8(pshufb(v15, v_add8x16(v30, u128(0x101010101010101, 0x101010101010101))), v29) | v_lshr32x4(v_mul16x8(pshufb(v15, v30), v29), 8);
                v34 = v_sub32x4(~v32 & v_shuffle32x4(v31, v33, 0, 4, 1, 5), v32);
                v35 = v_ftosi_rtz32x4(v_add32x4(v_shl32x4(pshufb(v20, u128(0xffffff07ffffff06, 0xffffff05ffffff04)), 23), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v36 = v_sub32x4(~v35 & v_shuffle32x4(v31, v33, 2, 6, 3, 7), v35);
                v37 = v_select8x16(v_sext8to32x4((uint32_t)v19), v_sub32x4(u128(0xff810100ff810100, 0xff810100ff810100), v34), v_sub32x4(v_sub32x4(u128(0xf8000000f8, 0xf8000000f8), v_shl32x4(v34, 4)), v_zext8to32x4((uint32_t)v16)));
                v38 = v_select8x16(v_sext8to32x4((uint32_t)v_lshr64x2(v19, 32)), v_sub32x4(u128(0xff810100ff810100, 0xff810100ff810100), v36), v_sub32x4(v_sub32x4(u128(0xf8000000f8, 0xf8000000f8), v_shl32x4(v36, 4)), pshufb(v16, u128(0xffffff07ffffff06, 0xffffff05ffffff04))));
                v8 = v8 - (v26 >> 8);
                v11 = v_lshr64x2(v23, 48) & u128(0x707070707070707, 0x707070707070707);
            } else {
                v39 = v_add8x16(v18, v11);
                v40 = v_add8x16(v_shl64x2(v39, 16), v39);
                v41 = v_add8x16(v_shl64x2(v40, 32), v40);
                v42 = pshufb(u128(0x8040201008040201, 0x8040201008040201), v41);
                v43 = v_lshr16x8(v41, 3) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                v26 = (uint16_t)(v43 >> 48);
                v44 = v_ftosi_rtz32x4(v_add32x4(v_shl32x4(v_zext8to32x4((uint32_t)v18), 23), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v45 = v_lshr32x4(v_mul32x4(pshufb(v14, v_sub8x16(pshufb(v43, u128(0x606060604040404, 0x202020200000000)), u128(0x302010003020100, 0x302010003020100))), pshufb(v42, u128(0xffffff06ffffff04, 0xffffff02ffffff00))), 8);
                v46 = v_lshr32x4(v_mul32x4(pshufb(v15, v_sub8x16(u128(0x1211100f1211100f, 0x1211100f1211100f), pshufb(v43, u128(0x707070705050505, 0x303030301010101)))), pshufb(v42, u128(0xffffff07ffffff05, 0xffffff03ffffff01))), 8);
                v47 = v_ftosi_rtz32x4(v_add32x4(v_shl32x4(pshufb(v18, u128(0xffffff07ffffff06, 0xffffff05ffffff04)), 23), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v37 = v_sub32x4(v_sub32x4(u128(0xf8000000f8, 0xf8000000f8), v_shl32x4(v_sub32x4(~v44 & v_shuffle32x4(v45, v46, 0, 4, 1, 5), v44), 4)), v_zext8to32x4((uint32_t)v16));
                v38 = v_sub32x4(v_sub32x4(u128(0xf8000000f8, 0xf8000000f8), v_shl32x4(v_sub32x4(~v47 & v_shuffle32x4(v45, v46, 2, 6, 3, 7), v47), 4)), pshufb(v16, u128(0xffffff07ffffff06, 0xffffff05ffffff04)));
                v8 = v8 - (v26 >> 8);
                v11 = v_lshr64x2(v41, 48) & u128(0x707070707070707, 0x707070707070707);
            }
            *(uint128_u *)v7 = v37;
            v12 = (uint8_t)v26;
            v2 = v2 + 8;
            *(uint128_u *)(v7 + 16) = v38;
            v5 = v5 + v12;
            v7 = v7 + 32;
            if (v2 >= v6) {
                v10 = v11;
                break;
            }
        }
    }
    a1->f0x0_64 = v2;
    a1->f0x10_64 = (uint64_t)v7;
    a1->f0x20_64 = (uint64_t)v8 + 16;
    a1->f0x18_64 = v5;
    a1->f0x2c_32 = (uint32_t)v10 >> 8;
    a1->f0x28_32 = (uint32_t)v10 & 7;
    v3 = sub_141173d00(a1);
    return v3;
}
