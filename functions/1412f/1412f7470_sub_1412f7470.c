/* sub_1412f7470 @ 0x1412f7470
 * 603 bytes, 41 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f747a __chkstk
 *   0x1412f7492 sub_141214ca0
 *   0x1412f74b5 sub_141215150
 *   0x1412f76ae sub_141214fd0
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f7470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f7470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7470_1) == 12, "");

struct s_1412f7470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7470_0) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f7470 sub_1412f7470 (603 bytes)
// likely: the result (heuristic)
struct s_141215150_0 *sub_1412f7470(struct s_1412f7470_0 *a1, struct s_1412f7470_1 *a2, void *a3)
{
    uint32_t v1, v5, v13, v17, v18, v22, v25, v27, v31, v37, v44;
    int32_t v2, v4, v7, v8, v9, v11, v12, v20, v21, v26, v30, v38, v40;
    struct s_141215150_0 *v3;
    uint64_t v6, v16, v19, v33, v34, v35, v39, v42;
    void *v10, *v15, *v23, *v24, *v28, *v29, *v32, *v41, *v43;
    int64_t v14;
    uint8_t v36;

    __chkstk();
    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        sub_141214ca0(a1);
        return (struct s_141215150_0 *)1;
    }
    if ((void *)a2 == a1) {
        v2 = v1;
    } else {
        v3 = (struct s_141215150_0 *)sub_141215150(a1, a2->f0x8_32);
        if (v3 == NULL) {
            return v3;
        }
        v4 = a2->f0x8_32;
        if (v4 < 1) {
            v5 = v4;
        } else {
            v6 = 0;
            v7 = 0;
            do {
                v6 = v6 + 8;
                v8 = v7 + 1;
                *(uint64_u *)(v6 + a1->f0x0_64 - 8) = *(uint64_u *)(v6 + a2->f0x0_64 - 8);
                v9 = a2->f0x8_32;
                v7 = v8;
            } while (v7 < v9);
            v5 = v9;
        }
        a1->f0x8_32 = v5;
        v2 = *(uint32_u *)a3;
    }
    v10 = (void *)a1->f0x0_64;
    v11 = v2 / 64;
    v12 = a1->f0x8_32 - 1;
    if (v12 <= v11) {
        v13 = v12;
    } else {
        v14 = v12;
        v13 = v12;
        do {
            v15 = v10 + (v14 << 3);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                *(uint64_u *)v15 = 0;
                v17 = *(uint32_u *)(a3 + 4);
                v18 = v17;
                v19 = 1;
                while (v18 != 0) {
                    v20 = *(uint32_u *)a3 - v18;
                    v21 = (uint32_t)v20 & 0x8000003f;
                    if (v21 > -1) {
                        v22 = v21;
                    } else {
                        v22 = ((uint32_t)(v21 - 1) | 0xffffffc0) + 1;
                    }
                    v23 = v10 + ((int64_t)(int32_t)(v13 - v20 / 64) << 3);
                    *(uint64_u *)v23 = *(uint64_u *)v23 ^ (v16 >> ((uint8_t)v22 & 0x3f));
                    if (v22 != 0) {
                        v24 = v23 - 8;
                        *(uint64_u *)v24 = *(uint64_u *)v24 ^ (v16 << ((uint8_t)(64 - v22) & 0x3f));
                    }
                    v25 = *(uint32_u *)(a3 + (v19 << 2) + 4);
                    v18 = v25;
                    v19 = v19 + 1;
                }
                v26 = *(uint32_u *)a3 & 0x8000003f;
                if (v26 > -1) {
                    v27 = v26;
                } else {
                    v27 = ((uint32_t)(v26 - 1) | 0xffffffc0) + 1;
                }
                v28 = v10 + ((v14 - v11) << 3);
                *(uint64_u *)v28 = *(uint64_u *)v28 ^ (v16 >> ((uint8_t)v27 & 0x3f));
                if (v27 != 0) {
                    v29 = v28 - 8;
                    *(uint64_u *)v29 = *(uint64_u *)v29 ^ (v16 << ((uint8_t)(64 - v27) & 0x3f));
                }
            } else {
                v14 = v14 - 1;
                v13 = v13 - 1;
            }
        } while (v14 > v11);
    }
    if (v13 != (uint32_t)v11) {
        sub_141214fd0(a1);
        return (struct s_141215150_0 *)1;
    }
    for (;;) {
        v30 = *(uint32_u *)a3 & 0x8000003f;
        if (v30 > -1) {
            v31 = v30;
        } else {
            v31 = ((uint32_t)(v30 - 1) | 0xffffffc0) + 1;
        }
        v32 = v10 + ((int64_t)v11 << 3);
        v33 = *(uint64_u *)v32;
        v34 = v33 >> ((uint8_t)v31 & 0x3f);
        if (v34 == 0) break;
        if (v31 == 0) {
            v35 = 0;
        } else {
            v36 = (uint8_t)(64 - v31) & 0x3f;
            v35 = lshr64(shl64(v33, v36), v36);
        }
        *(uint64_u *)v32 = v35;
        *(uint64_u *)v10 = *(uint64_u *)v10 ^ v34;
        v37 = *(uint32_u *)(a3 + 4);
        if (v37 == 0) continue;
        v38 = v37;
        v39 = 1;
        do {
            v40 = v38 % 64;
            v41 = v10 + ((int64_t)(v38 / 64) << 3);
            *(uint64_u *)v41 = *(uint64_u *)v41 ^ (v34 << ((uint8_t)v40 & 0x3f));
            if (v40 == 0) goto continue_1412f769a;
            v42 = v34 >> ((uint8_t)(64 - v40) & 0x3f);
            if (v42 != 0) {
                v43 = v41 + 8;
                *(uint64_u *)v43 = *(uint64_u *)v43 ^ v42;
            }
        continue_1412f769a:
            v44 = *(uint32_u *)(a3 + (v39 << 2) + 4);
            v38 = v44;
            v39 = v39 + 1;
        } while (v38 != 0);
    }
    sub_141214fd0(a1);
    return (struct s_141215150_0 *)1;
}
