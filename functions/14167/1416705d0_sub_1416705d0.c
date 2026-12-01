/* sub_1416705d0 @ 0x1416705d0
 * 748 bytes, 34 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167068b sub_141679050
 *   0x1416706bf sub_141679050
 *   0x1416706f3 sub_141679050
 *   0x141670731 sub_141679050
 *   0x14167075c sub_141679050
 *   0x1416707fb sub_141679050
 *   0x141670847 sub_141679050
 *   0x1416708a9 __security_check_cookie
 * structure: 17 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1416705d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141675a20_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416705d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141679050_0 * */
    uint64_t f0x8_64; /* struct s_141633190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416705d0_3) == 16, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141679050_0; /* likely: accessed elsewhere (types.h) */

struct s_141679050_3; /* likely: accessed elsewhere (types.h) */

struct s_141679050_2; /* likely: accessed elsewhere (types.h) */

// 0x1416705d0 sub_1416705d0 (748 bytes)
// likely: the result (heuristic)
int8_t sub_1416705d0(void *a1, int64_t a2, int64_t a3, struct s_1416705d0_3 *a4)
{
    uint64_t v1, v2, v7, v9, v12, v13, v16, v21, v24, v29, v31, v34, v35, v38, v39, v40, v42, v43, v45;
    int64_t v3, v5, v6, v36, v37, v44;
    void *v4, *v8, *v10, *v11, *v14, *v15, *v17, *v18, *v19, *v20, *v22, *v23, *v25, *v26, *v27, *v28,
        *v30, *v32, *v33, *v41;
    uint8_t local_2d8[640];

    v1 = a3 - a2;
    if (v1 > 1) {
        v2 = (uint64_t)local_2d8;
        for (;;) {
            v3 = a3 - a2;
            if (v3 >= 10) {
                v4 = *(ptr_u *)a1;
                v5 = a2 + 1;
                v6 = a3 - 1;
                v7 = a2 << 3;
                v8 = v4 + v7;
                v9 = *(uint64_u *)v8;
                v10 = v4 + ((((v3 - (v3 >> 63)) >> 1) + a2) << 3);
                *(uint64_u *)v8 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v9;
                v11 = *(ptr_u *)a1;
                v12 = v5 << 3;
                v13 = v6 << 3;
                if ((int32_t)sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v11 + v13), *(uint64_u *)(v11 + v12)) <= -1) {
                    v14 = *(ptr_u *)a1;
                    v15 = v14 + v13;
                    v16 = *(uint64_u *)v15;
                    v17 = v14 + v12;
                    *(uint64_u *)v15 = *(uint64_u *)v17;
                    *(uint64_u *)v17 = v16;
                }
                v18 = *(ptr_u *)a1;
                if ((int32_t)sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v18 + v7), *(uint64_u *)(v18 + v12)) <= -1) {
                    v19 = *(ptr_u *)a1;
                    v20 = v19 + v7;
                    v21 = *(uint64_u *)v20;
                    v22 = v19 + v12;
                    *(uint64_u *)v20 = *(uint64_u *)v22;
                    *(uint64_u *)v22 = v21;
                }
                v23 = *(ptr_u *)a1;
                v24 = sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v23 + v13), *(uint64_u *)(v23 + v7));
                if ((int32_t)v24 <= -1) {
                    v25 = *(ptr_u *)a1;
                    v26 = v25 + v7;
                    v27 = v25 + v13;
                    goto L_b10;
                }
                do {
                L_b11:
                    v5 = v5 + 1;
                    if (v5 < a3) goto continue_14167071f;
                    return 0;
                continue_14167071f:
                    v28 = *(ptr_u *)a1;
                    v29 = v5 << 3;
                    v24 = sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v28 + v29), *(uint64_u *)(v28 + v7));
                } while ((int32_t)v24 < 0);
                do {
                    v6 = v6 - 1;
                    if (v6 < 0) {
                        return 0;
                    }
                    v30 = *(ptr_u *)a1;
                    v31 = v6 << 3;
                    v24 = sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v30 + v7), *(uint64_u *)(v30 + v31));
                } while ((int32_t)v24 < 0);
                v32 = *(ptr_u *)a1;
                v26 = v32 + v31;
                if (v5 > v6) {
                    v33 = v32 + v7;
                    v34 = *(uint64_u *)v33;
                    *(uint64_u *)v33 = *(uint64_u *)v26;
                    *(uint64_u *)v26 = v34;
                    if (v6 - a2 <= a3 - v5) {
                        *(uint64_u *)(v2 + 8) = a3;
                        *(uint64_u *)v2 = v5;
                        a3 = v6;
                        v2 = v2 + 16;
                        continue;
                    }
                    *(uint64_u *)v2 = a2;
                    *(uint64_u *)(v2 + 8) = v6;
                    a2 = v5;
                    v2 = v2 + 16;
                    continue;
                }
                v27 = v32 + v29;
            L_b10:
                v24 = *(uint64_u *)v26;
                v35 = *(uint64_u *)v27;
                *(uint64_u *)v27 = v24;
                *(uint64_u *)v26 = v35;
                goto L_b11;
            }
            v36 = a2 + 1;
            v37 = a2;
            while (v36 < a3) {
                v38 = v37 << 3;
                v39 = v38 + *(uint64_u *)a1;
                if ((int32_t)sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v39 + 8), *(uint64_u *)v39) > -1) goto continue_b27;
                do {
                    v40 = *(uint64_u *)a1 + v38;
                    v41 = (void *)(v40 + 8);
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v42;
                    if (v37 == a2) break;
                    v37 = v37 - 1;
                    v38 = v37 << 3;
                    v43 = v38 + *(uint64_u *)a1;
                } while ((int32_t)sub_141679050(a4->f0x0_64, a4->f0x8_64, *(uint64_u *)(v43 + 8), *(uint64_u *)v43) < 0);
            continue_b27:
                v44 = v36 + 1;
                v37 = v36;
                v36 = v44;
            }
            if (v2 > (uint64_t)local_2d8) {
                v45 = v2 - 16;
                a3 = *(uint64_u *)(v2 - 8);
                a2 = *(uint64_u *)v45;
                v2 = v45;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
