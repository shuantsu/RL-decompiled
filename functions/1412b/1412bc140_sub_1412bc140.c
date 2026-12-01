/* sub_1412bc140 @ 0x1412bc140
 * 786 bytes, 28 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bc15c __chkstk
 *   0x1412bc182 sub_1404e7ad0
 *   0x1412bc191 sub_1412141c0
 *   0x1412bc1ac sub_1404e7ad0
 *   0x1412bc1bb sub_1412141c0
 *   0x1412bc1d6 sub_14126f3c0
 *   0x1412bc1de sub_14126f0e0
 *   0x1412bc1eb sub_14126f0e0
 *   0x1412bc202 sub_141247c40
 *   0x1412bc215 sub_141247c40
 *   0x1412bc29f sub_141247cf0
 *   0x1412bc2b5 sub_141247cf0
 *   0x1412bc2dd sub_141215150
 *   0x1412bc2f1 sub_141215150
 *   0x1412bc307 sub_141215150
 *   0x1412bc32a sub_141214030
 *   0x1412bc332 sub_141214820
 *   0x1412bc33c sub_141214820
 *   0x1412bc38f sub_141214030
 *   0x1412bc3b7 sub_14126f510
 *   0x1412bc3dd sub_141214030
 *   0x1412bc3e8 sub_141247e60
 *   0x1412bc40c sub_141247ab0
 *   0x1412bc41b sub_141247e60
 *   0x1412bc434 sub_14126efa0
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412bc140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bc140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bc140_0) == 20, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214030_2; /* likely: accessed elsewhere (types.h) */

struct s_1412bc140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bc140_32) == 16, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bc140 sub_1412bc140 (786 bytes)
// likely: the result (heuristic)
int32_t sub_1412bc140(struct s_1412bc140_0 *a1, struct s_1404e7ad0_0 *a2, struct s_1404e7ad0_0 *a3, struct s_14126efa0_0 *a4)
{
    struct s_141214030_2 *v1;
    struct s_1412bc140_32 *v2;
    uint32_t v3, v5, v8, v9, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v27, v32, v34, v36;
    int32_t v4, v24, v26, v29, v30, v31, v33, v35;
    int64_t v6, v7, v25;
    uint64_t v10, v11, v15, v28;
    struct s_1412141c0_0 *v37;
    struct s_1412141c0_0 *v38;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    __chkstk();
    local_38 = 1;
    if ((uint32_t)sub_1404e7ad0(a3) == 0) {
        if ((uint32_t)sub_1404e7ad0(a2) == 0) {
            sub_14126f3c0(a4);
            v1 = (struct s_141214030_2 *)sub_14126f0e0(a4);
            local_30 = (uint64_t)v1;
            v2 = (struct s_1412bc140_32 *)sub_14126f0e0(a4);
            if (v2 == NULL) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            if ((uint32_t)sub_141247c40(v2, a3) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            if ((uint32_t)sub_141247c40(a1, a2) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            v4 = a1->f0xc_32;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v6 = (int32_t)v2->f0xc_32;
                v7 = 0;
                v8 = 1;
                v5 = 0;
                v9 = 0;
                while (v7 < v6) {
                    v10 = v7 << 3;
                    v11 = ~(*(uint64_u *)(a1->f0x0_64 + v10) | *(uint64_u *)(v2->f0x0_64 + v10));
                    v12 = 0;
                    v13 = 0;
                    v14 = 0;
                    v15 = 16;
                    do {
                        v16 = v8 & (uint32_t)v11;
                        v17 = v5 + v16;
                        v18 = v16 & (uint32_t)(v11 >> 1);
                        v19 = v12 + v18;
                        v20 = v18 & (uint32_t)(v11 >> 2);
                        v21 = v13 + v20;
                        v22 = v20 & (uint32_t)(v11 >> 3);
                        v23 = v14 + v22;
                        v8 = v22;
                        v11 = v11 >> 4;
                        v5 = v17;
                        v12 = v19;
                        v13 = v21;
                        v14 = v23;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    v24 = v9 + 1;
                    v5 = v17 + (v23 + v21 + v19);
                    if (v24 >= v4) break;
                    v7 = v7 + 1;
                    v8 = v22;
                    v9 = v24;
                }
            }
            v25 = v5;
            if ((uint32_t)sub_141247cf0(a1, a1, v25) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            if ((uint32_t)sub_141247cf0(v2, v2, v25) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            v26 = a1->f0x8_32;
            v27 = (v26 < (int32_t)v2->f0x8_32 ? v2->f0x8_32 : (uint32_t)v26) + 1;
            if (sub_141215150(a1, v27) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            if (sub_141215150(v2, v27) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            if (sub_141215150(v1, v27) == 0) {
                v3 = 0;
                sub_14126efa0(a4);
                return v3;
            }
            sub_141214030((uint32_t)~*(uint64_u *)a1->f0x0_64 & 1, a1, v2, v27);
            v28 = sub_141214820(a1);
            v29 = (uint32_t)sub_141214820(v2);
            v30 = ((int32_t)v28 >= v29 ? (uint32_t)v28 : (uint32_t)v29) * 3 + 4;
            local_34 = v30;
            if (v30 >= 1) {
                v31 = 0;
                v32 = 1;
                do {
                    v33 = -v32;
                    v34 = ~((int32_t)(v2->f0x8_32 - 1) >> 31) & (v33 >> 31) & *(uint32_u *)v2->f0x0_64 & 1;
                    a1->f0x10_32 = a1->f0x10_32 ^ v34;
                    sub_141214030(v34, a1, v2, v27);
                    v32 = ((-v34 & v33) | ((v34 - 1) & v32)) + 1;
                    local_38 = v32;
                    if ((uint32_t)sub_14126f510(v1, v2, a1) == 0) {
                        v3 = 0;
                        sub_14126efa0(a4);
                        return v3;
                    }
                    sub_141214030((uint32_t)~((int32_t)(v2->f0x8_32 - 1) >> 31) & 1 & *(uint64_u *)v2->f0x0_64, v2, v1, v27);
                    if ((uint32_t)sub_141247e60(v2, v2) == 0) {
                        v3 = 0;
                        sub_14126efa0(a4);
                        return v3;
                    }
                    v35 = v31 + 1;
                    v31 = v35;
                } while (v31 < v30);
            }
            a1->f0x10_32 = 0;
            if ((uint32_t)sub_141247ab0(a1, a1, v25) == 0) {
                v3 = 0;
            } else {
                v3 = (uint32_t)sub_141247e60(a1, a1) != 0;
            }
            sub_14126efa0(a4);
            v36 = v3;
        } else {
            v37 = (struct s_1412141c0_0 *)sub_1412141c0(a1, a3);
            a1->f0x10_32 = 0;
            v36 = v37 != NULL;
        }
    } else {
        v38 = (struct s_1412141c0_0 *)sub_1412141c0(a1, a2);
        a1->f0x10_32 = 0;
        v36 = v38 != NULL;
    }
    return v36;
}
