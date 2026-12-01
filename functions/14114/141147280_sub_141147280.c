/* sub_141147280 @ 0x141147280
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\newlzhc.cpp:4774
 * contains code of (likely; no name: none is this function's alone): oo2::optimal_update_passinfo (v:\devel\projects\oodle2\core\newlzhc.cpp:4774)
 * 691 bytes, 25 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114730a sub_141143e20
 *   0x141147394 sub_141123040
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f48108 "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp"
 *   0x141f485e0 "ml == 1"
 *   0x141f485e8 "oo2::optimal_update_passinfo"
 * globals:
 *   0x1423985d4 g_1423985d4 read 4
 * interface:
 *   signature: i64@rax sub_141147280(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141147280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147280_0) == 20, "");

// 0x141147280 sub_141147280 (691 bytes)
// likely: the result (heuristic)
struct s_141147280_0 *sub_141147280(struct s_141147280_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v13, v18, v30, v31, v32, v35, v36, v38, v40, v42, v43, v44;
    uint32_t v2, v10, v19, v20, v23, v24, v25, v27, v28, v29, v33, v34, v37;
    int32_t v3, v7, v9, v15, v16, v17, v21, v22, v26, v39, v41;
    void *v8, *v11, *v14;
    int64_t v12;

    if ((int32_t)a1->f0x10_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = *(uint32_u *)&g_1423985d4;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0x0_64 + v1;
        v6 = (int32_t)a2;
        v7 = *(uint32_u *)(v5 + 4);
        v8 = (void *)(v5 + 8);
        v9 = *(uint32_u *)v5;
        v10 = (uint32_t)a2 + (*(uint32_u *)v8 + v7);
        sub_141143e20(a3, a4, v6, (int64_t)v7, v9, v2);
        if (v7 >= 1) {
            v11 = a4 + v6;
            v12 = v7;
            do {
                v13 = (uint64_t)a3 + ((uint64_t)(uint8_t)(*(uint8_t *)v11 - *(uint8_t *)(v11 - v9)) << 2) + 0x9c04;
                *(uint32_u *)v13 = *(uint32_u *)v13 + v2;
                v11 = v11 + 1;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v14 = (void *)(v5 + 12);
        v15 = *(uint32_u *)v14;
        v16 = v7 > 3 ? 3 : v7;
        if (v16 == 3) {
            v17 = v7 - 3;
            v18 = (uint64_t)a3 + ((int64_t)(v17 < 255 ? v17 : 255) << 2) + 0xc808;
            *(uint32_u *)v18 = *(uint32_u *)v18 + v2;
        }
        v19 = *(uint32_u *)v8;
        v20 = v16 << 3;
        if (v19 != 1) {
            v21 = v19 - 2;
            v22 = v21 > 7 ? 7 : v21;
            v23 = *(uint32_u *)v14;
            v24 = v20 + v22;
            if (v15 > 0) {
                v25 = *(uint32_u *)(a3 + 0xcc08);
                v26 = v24 + 224;
                if (v25 != 0) {
                    if (v25 != 1) {
                        v27 = v23 / v25;
                        v28 = v27 + 8;
                        v29 = (uint32_t)(v27 == -8 ? __clobbered_r9 : (uint64_t)(31 - clz32(v28))) - 3;
                        v30 = (uint8_t)(v23 % v25);
                        v31 = (uint64_t)a3 + (((uint8_t)(((uint64_t)v28 >> ((uint8_t)v29 & 0x3f)) ^ 8) | ((uint64_t)(v29 & 0x1f) << 3)) << 2) + 0xcc0c;
                        *(uint32_u *)v31 = *(uint32_u *)v31 + v2;
                        v32 = (uint64_t)a3 + (v30 << 2) + 0xd00c;
                        *(uint32_u *)v32 = *(uint32_u *)v32 + v2;
                    } else {
                        v33 = v23 + 8;
                        v34 = (uint32_t)(v23 == -8 ? __clobbered_r8 : (uint64_t)(31 - clz32(v33))) - 3;
                        v35 = (uint64_t)a3 + (((uint8_t)(((uint64_t)v33 >> ((uint8_t)v34 & 0x3f)) ^ 8) | ((uint64_t)(v34 & 0x1f) << 3)) << 2) + 0xcc0c;
                        *(uint32_u *)v35 = *(uint32_u *)v35 + v2;
                    }
                } else if ((int32_t)v23 > 8388359) {
                    v36 = (uint64_t)a3 + ((uint64_t)((uint8_t)(v23 == 0x7eff00 ? (uint64_t)v25 : (uint64_t)(31 - clz32(v23 + 0xff810100))) | 0xf0) << 2) + 0xcc0c;
                    *(uint32_u *)v36 = *(uint32_u *)v36 + v2;
                } else {
                    v37 = v23 + 248;
                    v38 = (uint64_t)a3 + ((uint64_t)(uint8_t)((((uint8_t)(v23 == -248 ? (uint64_t)v25 : (uint64_t)(31 - clz32(v37))) - 8) << 4) | ((uint8_t)v37 & 0xf)) << 2) + 0xcc0c;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + v2;
                }
            } else {
                v26 = v24 + (-v23 << 5);
            }
            if (v22 == 7) {
                v39 = v19 - 9;
                v40 = (uint64_t)a3 + ((int64_t)(v39 < 255 ? v39 : 255) << 2) + 0xc408;
                *(uint32_u *)v40 = *(uint32_u *)v40 + v2;
            }
        } else {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
            v26 = v20;
            v2 = *(uint32_u *)&g_1423985d4;
        }
        v1 = v4 + 16;
        v41 = v3 + 1;
        v42 = v26;
        v43 = (uint64_t)a3 + (v42 << 2) + 0xa004;
        *(uint32_u *)v43 = *(uint32_u *)v43 + v2;
        v44 = (uint64_t)a3 + ((((uint64_t)((uint32_t)a2 & 7) << 8) + v42) << 2) + 0xa404;
        *(uint32_u *)v44 = *(uint32_u *)v44 + v2;
        a2 = v10;
        v3 = v41;
        v4 = v1;
    } while (v3 < (int32_t)a1->f0x10_32);
    return a1;
}
