/* sub_141173860 @ 0x141173860
 * 1183 bytes, 21 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141173cd9 sub_141173d00
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4b0c0 g_141f4b0c0 read|addr|indexed 1
 *   0x141f4b1c0 g_141f4b1c0 read|addr|indexed 4
 *   0x141f4b9f0 g_141f4b9f0 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_141173860(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141173860_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141173860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141173860_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141173860_33 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173860_0) == 48, "");

struct s_141173860_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173860_32) == 8, "");

struct s_141173860_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173860_33) == 24, "");

// 0x141173860 sub_141173860 (1183 bytes)
// likely: the result (heuristic)
int8_t sub_141173860(struct s_141173860_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v9, v13, v14, v15, v16, v24, v25;
    struct s_141173860_32 *v2;
    struct s_141173860_33 *v6;
    uint32_t v8, v10, v11, v12, v18, v19, v22, v23, v28, v29, v32, v33, v36, v37, v40, v41, v42, v43,
        v44, v46, v47, v49, v50, v52, v53, v55, v56, v58, v59;
    uint8_t v17, v20, v21, v26, v27, v30, v31, v34, v35, v38, v39, v45, v48, v51, v54, v57;

    v1 = a1->f0x8_64;
    v2 = (struct s_141173860_32 *)a1->f0x0_64;
    if ((int64_t)(v1 - (uint64_t)v2) < 8) {
        v3 = sub_141173d00(a1);
        return v3;
    }
    v4 = a1->f0x20_64;
    v5 = a1->f0x18_64;
    if ((int64_t)(v4 - v5) < 8) {
        v3 = sub_141173d00(a1);
        return v3;
    }
    v6 = (struct s_141173860_33 *)a1->f0x10_64;
    v7 = v1 - 7;
    v8 = a1->f0x28_32;
    v9 = v4 - 8;
    v10 = a1->f0x2c_32;
    while ((uint64_t)v2 < v7) {
        v11 = v8 & 7;
        v5 = v5 + ((uint64_t)v8 >> 3);
        v12 = v10 & 7;
        v9 = v9 - ((uint64_t)v10 >> 3);
        if (v5 > v9) {
            v8 = v11;
            v10 = v12;
            break;
        }
        v13 = v2->f0x0_64;
        v14 = *(uint64_u *)v9;
        v15 = bswap64(*(uint64_u *)v5);
        if (((0xffffefefefefefef - v13) & v13 & 0x808080808080) != 0) {
            if (((0xfffffdfdfdfdfdfd - v13) & v13 & 0x808080808080) != 0) {
                return ((uint64_t)v12 & 0xffffffffffffff00) | 0;
            }
            v16 = (uint8_t)v13;
            v17 = *(uint8_t *)(g_141f4b0c0 + v16);
            v18 = v11 + v17;
            v19 = (uint32_t)rol64(v15, (uint8_t)v18 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v17 << 2));
            v6->f0x0_32 = *(uint32_u *)(g_141f4b1c0 + (v16 << 2)) - ((uint8_t)v13 > 239 ? v19 : v19 << 4);
            v20 = v2->f0x1_8;
            v21 = *(uint8_t *)(g_141f4b0c0 + v20);
            v22 = v12 + v21;
            v23 = (uint32_t)rol64(v14, (uint8_t)v22 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v21 << 2));
            v6->f0x4_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v20 << 2)) - (v20 > 239 ? v23 : v23 << 4);
            if (v18 > 33 || v22 > 33) {
                v24 = 8;
                v25 = 2;
                v8 = v18;
                v10 = v22;
                goto continue_b16;
            }
            v26 = v2->f0x2_8;
            v27 = *(uint8_t *)(g_141f4b0c0 + v26);
            v28 = v18 + v27;
            v29 = (uint32_t)rol64(v15, (uint8_t)v28 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v27 << 2));
            v6->f0x8_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v26 << 2)) - (v26 > 239 ? v29 : v29 << 4);
            v30 = v2->f0x3_8;
            v31 = *(uint8_t *)(g_141f4b0c0 + v30);
            v32 = v22 + v31;
            v33 = (uint32_t)rol64(v14, (uint8_t)v32 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v31 << 2));
            v6->f0xc_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v30 << 2)) - (v30 > 239 ? v33 : v33 << 4);
            if (v28 > 33 || v32 > 33) {
                v24 = 16;
                v25 = 4;
                v8 = v28;
                v10 = v32;
                goto continue_b16;
            }
            v34 = v2->f0x4_8;
            v35 = *(uint8_t *)(g_141f4b0c0 + v34);
            v36 = v28 + v35;
            v37 = (uint32_t)rol64(v15, (uint8_t)v36 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v35 << 2));
            v6->f0x10_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v34 << 2)) - (v34 > 239 ? v37 : v37 << 4);
            v38 = v2->f0x5_8;
            v39 = *(uint8_t *)(g_141f4b0c0 + v38);
            v40 = v32 + v39;
            v41 = (uint32_t)rol64(v14, (uint8_t)v40 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v39 << 2));
            v42 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v38 << 2)) - (v38 > 239 ? v41 : v41 << 4);
            v8 = v36;
            v10 = v40;
        } else {
            v43 = ((uint32_t)(uint8_t)v13 >> 4) + 4;
            v44 = v11 + v43;
            v6->f0x0_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)(uint8_t)v13 << 2)) - (((uint32_t)rol64(v15, (uint8_t)v44) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v43 << 2))) << 4);
            v45 = v2->f0x1_8;
            v46 = ((uint32_t)v45 >> 4) + 4;
            v47 = v12 + v46;
            v6->f0x4_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v45 << 2)) - (((uint32_t)rol64(v14, (uint8_t)v47) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v46 << 2))) << 4);
            v48 = v2->f0x2_8;
            v49 = ((uint32_t)v48 >> 4) + 4;
            v50 = v44 + v49;
            v6->f0x8_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v48 << 2)) - (((uint32_t)rol64(v15, (uint8_t)v50 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v49 << 2))) << 4);
            v51 = v2->f0x3_8;
            v52 = ((uint32_t)v51 >> 4) + 4;
            v53 = v47 + v52;
            v6->f0xc_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v51 << 2)) - (((uint32_t)rol64(v14, (uint8_t)v53 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v52 << 2))) << 4);
            v54 = v2->f0x4_8;
            v55 = ((uint32_t)v54 >> 4) + 4;
            v56 = v50 + v55;
            v6->f0x10_32 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v54 << 2)) - (((uint32_t)rol64(v15, (uint8_t)v56 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v55 << 2))) << 4);
            v57 = v2->f0x5_8;
            v58 = ((uint32_t)v57 >> 4) + 4;
            v59 = v53 + v58;
            v42 = *(uint32_u *)(g_141f4b1c0 + ((uint64_t)v57 << 2)) - (((uint32_t)rol64(v14, (uint8_t)v59 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v58 << 2))) << 4);
            v8 = v56;
            v10 = v59;
        }
        v6->f0x14_32 = v42;
        v24 = 24;
        v25 = 6;
    continue_b16:
        v6 = (void *)v6 + v24;
        v2 = (void *)v2 + v25;
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x18_64 = ((uint64_t)v8 >> 3) + v5;
    a1->f0x10_64 = (uint64_t)v6;
    a1->f0x28_32 = v8 & 7;
    a1->f0x20_64 = v9 - ((uint64_t)v10 >> 3) + 8;
    a1->f0x2c_32 = v10 & 7;
    v3 = sub_141173d00(a1);
    return v3;
}
