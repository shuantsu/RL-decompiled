/* sub_1411950c0 @ 0x1411950c0
 * 1369 bytes, 14 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411955cb sub_1411743c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 31 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1411950c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141173fc0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411950c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411950c0_0) == 48, "");

// 0x1411950c0 sub_1411950c0 (1369 bytes)
// likely: the result (heuristic)
int8_t sub_1411950c0(struct s_1411950c0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v7, v20, v31, v32;
    void *v4, *v6, *v8;
    uint32_t v9;
    uint16_t v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    if ((int64_t)(v1 - v2) < 16) {
        v3 = sub_1411743c0(a1);
        return v3;
    }
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x18_64;
    if ((int64_t)((uint64_t)v4 - v5) < 16) {
        v3 = sub_1411743c0(a1);
        return v3;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = v1 - 15;
    v8 = v4 - 16;
    v9 = (a1->f0x2c_32 << 8) | a1->f0x28_32;
    if (v2 >= v7) {
        v10 = v9;
    } else {
        v11 = v9;
        for (;;) {
            if (v5 > (uint64_t)v8) {
                v10 = v11;
                break;
            }
            v12 = *(uint128_u *)v2;
            v13 = *(uint128_u *)v5;
            v14 = *(uint128_u *)v8;
            v15 = v_lshr16x8(v12 & u128(0xf8f8f8f8f8f8f8f8, 0xf8f8f8f8f8f8f8f8), 3);
            v16 = v_add8x16(v15, v11);
            if ((v12 & u128(0x8080808080808080, 0x8080808080808080)) != 0) {
                if (v_subsatu8x16(v15, u128(0x1a1a1a1a1a1a1a1a, 0x1a1a1a1a1a1a1a1a)) != 0) {
                    return (v2 & 0xffffffffffffff00) | 0;
                }
                v17 = v_add8x16(v_shl64x2(v16, 16), v16);
                v18 = v_add8x16(v_shl64x2(v17, 32), v17);
                v19 = v_lshr16x8(v18, 3) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                v20 = (uint16_t)(v19 >> 48);
                v21 = v_sub8x16(pshufb(v19, u128(0x606060604040404, 0x202020200000000)), u128(0x302010003020100, 0x302010003020100));
                v22 = pshufb(u128(0x8040201008040201, 0x8040201008040201), v18);
                v23 = v_sub8x16(u128(0x1211100f1211100f, 0x1211100f1211100f), pshufb(v19, u128(0x707070705050505, 0x303030301010101)));
                v24 = pshufb(v22, u128(0xff06ff06ff04ff04, 0xff02ff02ff00ff00));
                v25 = pshufb(v22, u128(0xff07ff07ff05ff05, 0xff03ff03ff01ff01));
                v26 = v_mul16x8(pshufb(v13, v_sub8x16(v21, u128(0x101010101010101, 0x101010101010101))), v24) | v_lshr32x4(v_mul16x8(pshufb(v13, v21), v24), 8);
                v27 = v_shuffle8x16(v12, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v28 = v_add16x8(v_shl16x8(v27 & u128(0xf800f800f800f8, 0xf800f800f800f8), 4), u128(0xbf80bf80bf80bf80, 0xbf80bf80bf80bf80));
                v29 = v_mul16x8(pshufb(v14, v_add8x16(v23, u128(0x101010101010101, 0x101010101010101))), v25) | v_lshr32x4(v_mul16x8(pshufb(v14, v23), v25), 8);
                v30 = v_add16x8(v_shl16x8(v27, 4), u128(0x4100410041004100, 0x4100410041004100));
                *(uint128_u *)(v6 + 16) = v_sub32x4(u128(0x800000008, 0x800000008), (~v_ftosi_rtz32x4(v_shuffle16x8(0, v28, 4, 12, 5, 13, 6, 14, 7, 15)) & v_shuffle32x4(v26, v29, 2, 6, 3, 7)) | v_ftosi_rtz32x4(v_shuffle16x8(0, v30, 4, 12, 5, 13, 6, 14, 7, 15)));
                *(uint128_u *)v6 = v_sub32x4(u128(0x800000008, 0x800000008), (~v_ftosi_rtz32x4(v_shuffle16x8(0, v28, 0, 8, 1, 9, 2, 10, 3, 11)) & v_shuffle32x4(v26, v29, 0, 4, 1, 5)) | v_ftosi_rtz32x4(v_shuffle16x8(0, v30, 0, 8, 1, 9, 2, 10, 3, 11)));
                v31 = 32;
                v32 = 8;
                v8 = v8 - (v20 >> 8);
                v11 = v_lshr64x2(v18, 48) & 0x707;
            } else {
                v33 = v_add8x16(v_shuffle8x16(v16, v16, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13), v16);
                v34 = v_add8x16(v_shuffle8x16(v33, v33, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11), v33);
                v35 = v_add8x16(v_shuffle8x16(v34, v34, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7), v34);
                v36 = v_lshr16x8(v35, 3) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                v20 = (uint16_t)(v36 >> 112);
                v37 = v_sub8x16(pshufb(v36, u128(0xe0e0c0c0a0a0808, 0x606040402020000)), u128(0x100010001000100, 0x100010001000100));
                v38 = v_sub8x16(u128(0x100f100f100f100f, 0x100f100f100f100f), pshufb(v36, u128(0xf0f0d0d0b0b0909, 0x707050503030101)));
                v39 = pshufb(u128(0x8040201008040201, 0x8040201008040201), v35);
                v40 = v39 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff);
                v41 = v_lshr16x8(v39, 8);
                v42 = v_mul16x8(pshufb(v13, v_sub8x16(v37, u128(0x101010101010101, 0x101010101010101))), v40) | v_lshr16x8(v_mul16x8(pshufb(v13, v37), v40), 8);
                v43 = v_mul16x8(pshufb(v14, v_add8x16(v38, u128(0x101010101010101, 0x101010101010101))), v41) | v_lshr16x8(v_mul16x8(pshufb(v14, v38), v41), 8);
                v44 = pshufb(u128(0xffffffffffffffff, 0x7f3f1f0f07030100), v_subsatu8x16(v_shuffle8x16(v15, v15, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), u128(0x800080008000800, 0x800080008000800))) & v_shuffle16x8(v42, v43, 0, 8, 1, 9, 2, 10, 3, 11);
                v45 = v_add16x8(v_shl16x8(v_shuffle8x16(v12, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 4), u128(0x4100410041004100, 0x4100410041004100));
                *(uint128_u *)v6 = v_sub32x4(u128(0x800000008, 0x800000008), v_shuffle16x8(v44, 0, 0, 8, 1, 9, 2, 10, 3, 11) | v_ftosi_rtz32x4(v_shuffle16x8(0, v45, 0, 8, 1, 9, 2, 10, 3, 11)));
                *(uint128_u *)(v6 + 16) = v_sub32x4(u128(0x800000008, 0x800000008), v_shuffle16x8(v44, 0, 4, 12, 5, 13, 6, 14, 7, 15) | v_ftosi_rtz32x4(v_shuffle16x8(0, v45, 4, 12, 5, 13, 6, 14, 7, 15)));
                v46 = v_add16x8(v_shl16x8(v_shuffle8x16(v12, 0, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31), 4), u128(0x4100410041004100, 0x4100410041004100));
                v47 = pshufb(u128(0xffffffffffffffff, 0x7f3f1f0f07030100), v_subsatu8x16(v_shuffle8x16(v15, v15, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31), u128(0x800080008000800, 0x800080008000800))) & v_shuffle16x8(v42, v43, 4, 12, 5, 13, 6, 14, 7, 15);
                *(uint128_u *)(v6 + 48) = v_sub32x4(u128(0x800000008, 0x800000008), v_shuffle16x8(v47, 0, 4, 12, 5, 13, 6, 14, 7, 15) | v_ftosi_rtz32x4(v_shuffle16x8(0, v46, 4, 12, 5, 13, 6, 14, 7, 15)));
                *(uint128_u *)(v6 + 32) = v_sub32x4(u128(0x800000008, 0x800000008), v_shuffle16x8(v47, 0, 0, 8, 1, 9, 2, 10, 3, 11) | v_ftosi_rtz32x4(v_shuffle16x8(0, v46, 0, 8, 1, 9, 2, 10, 3, 11)));
                v31 = 64;
                v32 = 16;
                v8 = v8 - (v20 >> 8);
                v11 = v_shuffle8x16(v35, v35, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) & 0x707;
            }
            v6 = v6 + v31;
            v2 = v2 + v32;
            v5 = v5 + (uint8_t)v20;
            if (v2 >= v7) {
                v10 = v11;
                break;
            }
        }
    }
    a1->f0x0_64 = v2;
    a1->f0x10_64 = (uint64_t)v6;
    a1->f0x20_64 = (uint64_t)v8 + 16;
    a1->f0x18_64 = v5;
    a1->f0x2c_32 = (uint32_t)v10 >> 8;
    a1->f0x28_32 = (uint32_t)v10 & 7;
    v3 = sub_1411743c0(a1);
    return v3;
}
