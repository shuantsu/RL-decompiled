/* sub_141173fc0 @ 0x141173fc0
 * 1005 bytes, 20 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141174387 sub_1411743c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4b5c0 g_141f4b5c0 read|addr|indexed 4
 *   0x141f4b9f0 g_141f4b9f0 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_141173fc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141173fc0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141173fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141173fc0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173fc0_0) == 48, "");

struct s_141173fc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173fc0_32) == 24, "");

// 0x141173fc0 sub_141173fc0 (1005 bytes)
// likely: the result (heuristic)
int8_t sub_141173fc0(struct s_141173fc0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v13, v14, v15, v20, v21;
    struct s_141173fc0_32 *v6;
    uint32_t v8, v10, v11, v12, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    if ((int64_t)(v1 - v2) < 8) {
        v3 = sub_1411743c0(a1);
        return v3;
    }
    v4 = a1->f0x20_64;
    v5 = a1->f0x18_64;
    if ((int64_t)(v4 - v5) < 8) {
        v3 = sub_1411743c0(a1);
        return v3;
    }
    v6 = (struct s_141173fc0_32 *)a1->f0x10_64;
    v7 = v1 - 7;
    v8 = a1->f0x28_32;
    v9 = v4 - 8;
    v10 = a1->f0x2c_32;
    while (v2 < v7) {
        v11 = v8 & 7;
        v5 = v5 + ((uint64_t)v8 >> 3);
        v12 = v10 & 7;
        v9 = v9 - ((uint64_t)v10 >> 3);
        if (v5 > v9) {
            v8 = v11;
            v10 = v12;
            break;
        }
        v13 = *(uint64_u *)v2;
        v14 = *(uint64_u *)v9;
        v15 = bswap64(*(uint64_u *)v5);
        if (((0xffff979797979797 - v13) & v13 & 0x808080808080) != 0) {
            if (((0xffffd7d7d7d7d7d7 - v13) & v13 & 0x808080808080) != 0) {
                return ((uint64_t)v12 & 0xffffffffffffff00) | 0;
            }
            v16 = (uint32_t)(uint8_t)v13 >> 3;
            v17 = v11 + v16;
            v6->f0x0_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)v13 << 2)) - ((uint32_t)rol64(v15, (uint8_t)v17) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v16 << 2)));
            v18 = (uint32_t)(uint8_t)(v13 >> 8) >> 3;
            v19 = v12 + v18;
            v6->f0x4_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) - ((uint32_t)rol64(v14, (uint8_t)v19) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v18 << 2)));
            if (v17 > 37 || v19 > 37) {
                v20 = 8;
                v21 = 2;
                v8 = v17;
                v10 = v19;
                goto continue_b15;
            }
            v22 = (uint32_t)(uint8_t)(v13 >> 16) >> 3;
            v23 = v17 + v22;
            v6->f0x8_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) - ((uint32_t)rol64(v15, (uint8_t)v23 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v22 << 2)));
            v24 = (uint32_t)(uint8_t)(v13 >> 24) >> 3;
            v25 = v19 + v24;
            v6->f0xc_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 24) << 2)) - ((uint32_t)rol64(v14, (uint8_t)v25 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v24 << 2)));
            if (v23 > 37 || v25 > 37) {
                v20 = 16;
                v21 = 4;
                v8 = v23;
                v10 = v25;
                goto continue_b15;
            }
            v26 = v23;
            v27 = v25;
        } else {
            v28 = (uint32_t)(uint8_t)v13 >> 3;
            v29 = v11 + v28;
            v6->f0x0_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)v13 << 2)) - ((uint32_t)rol64(v15, (uint8_t)v29) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v28 << 2)));
            v30 = (uint32_t)(uint8_t)(v13 >> 8) >> 3;
            v31 = v12 + v30;
            v6->f0x4_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) - ((uint32_t)rol64(v14, (uint8_t)v31) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v30 << 2)));
            v32 = (uint32_t)(uint8_t)(v13 >> 16) >> 3;
            v33 = v29 + v32;
            v6->f0x8_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) - ((uint32_t)rol64(v15, (uint8_t)v33 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v32 << 2)));
            v34 = (uint32_t)(uint8_t)(v13 >> 24) >> 3;
            v35 = v31 + v34;
            v6->f0xc_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 24) << 2)) - ((uint32_t)rol64(v14, (uint8_t)v35 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v34 << 2)));
            v26 = v33;
            v27 = v35;
        }
        v36 = (uint32_t)(uint8_t)(v13 >> 32) >> 3;
        v37 = v26 + v36;
        v38 = (uint32_t)(uint8_t)(v13 >> 40) >> 3;
        v39 = v27 + v38;
        v6->f0x10_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 32) << 2)) - ((uint32_t)rol64(v15, (uint8_t)v37 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v36 << 2)));
        v6->f0x14_32 = *(uint32_u *)(g_141f4b5c0 + ((uint64_t)(uint8_t)(v13 >> 40) << 2)) - ((uint32_t)rol64(v14, (uint8_t)v39 & 0x3f) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v38 << 2)));
        v20 = 24;
        v21 = 6;
        v8 = v37;
        v10 = v39;
    continue_b15:
        v6 = (void *)v6 + v20;
        v2 = v2 + v21;
    }
    a1->f0x0_64 = v2;
    a1->f0x18_64 = ((uint64_t)v8 >> 3) + v5;
    a1->f0x10_64 = (uint64_t)v6;
    a1->f0x28_32 = v8 & 7;
    a1->f0x20_64 = v9 - ((uint64_t)v10 >> 3) + 8;
    a1->f0x2c_32 = v10 & 7;
    v3 = sub_1411743c0(a1);
    return v3;
}
