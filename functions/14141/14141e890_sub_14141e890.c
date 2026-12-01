/* sub_14141e890 @ 0x14141e890
 * 638 bytes, 28 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141e936 (indirect)
 *   0x14141e962 (indirect)
 *   0x14141e98e (indirect)
 *   0x14141e9bf (indirect)
 *   0x14141e9df (indirect)
 *   0x14141ea65 (indirect)
 *   0x14141eaa2 (indirect)
 *   0x14141eafb __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14141e890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141e890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141e890_0) == 24, "");

// 0x14141e890 sub_14141e890 (638 bytes)
// likely: that there is no result (heuristic)
void sub_14141e890(struct s_14141e890_0 *a1, int64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v6, v8, v11, v12, v15, v20, v27, v29, v32, v33, v36, v37, v38, v40, v41, v43;
    int64_t v2, v4, v5, v34, v35, v42;
    void *v3, *v7, *v9, *v10, *v13, *v14, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v26,
        *v28, *v30, *v31, *v39;
    uint8_t local_2d8[640];

    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        v2 = a3 - a2;
        if (v2 >= 10) {
            v3 = (void *)a1->f0x10_64;
            v4 = a2 + 1;
            v5 = a3 - 1;
            v6 = a2 << 3;
            v7 = v3 + v6;
            v8 = *(uint64_u *)v7;
            v9 = v3 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 3);
            *(uint64_u *)v7 = *(uint64_u *)v9;
            *(uint64_u *)v9 = v8;
            v10 = (void *)a1->f0x10_64;
            v11 = v4 << 3;
            v12 = v5 << 3;
            if ((uint8_t)a4(*(uint64_u *)(v10 + v12), *(uint64_u *)(v10 + v11), v3) /* likely */ != 0) {
                v13 = (void *)a1->f0x10_64;
                v14 = v13 + v12;
                v15 = *(uint64_u *)v14;
                v16 = v13 + v11;
                *(uint64_u *)v14 = *(uint64_u *)v16;
                *(uint64_u *)v16 = v15;
            }
            v17 = (void *)a1->f0x10_64;
            if ((uint8_t)a4(*(uint64_u *)(v17 + v6), *(uint64_u *)(v17 + v11)) /* likely */ != 0) {
                v18 = (void *)a1->f0x10_64;
                v19 = v18 + v6;
                v20 = *(uint64_u *)v19;
                v21 = v18 + v11;
                *(uint64_u *)v19 = *(uint64_u *)v21;
                *(uint64_u *)v21 = v20;
            }
            v22 = (void *)a1->f0x10_64;
            if ((uint8_t)a4(*(uint64_u *)(v22 + v12), *(uint64_u *)(v22 + v6)) /* likely */ != 0) {
                v23 = (void *)a1->f0x10_64;
                v24 = v23 + v6;
                v25 = v23 + v12;
                goto L_b9;
            }
            do {
            L_b10:
                v26 = (void *)a1->f0x10_64;
                v4 = v4 + 1;
                v27 = v4 << 3;
            } while ((uint8_t)a4(*(uint64_u *)(v26 + v27), *(uint64_u *)(v26 + v6)) /* likely */ != 0);
            do {
                v28 = (void *)a1->f0x10_64;
                v5 = v5 - 1;
                v29 = v5 << 3;
            } while ((uint8_t)a4(*(uint64_u *)(v28 + v6), *(uint64_u *)(v28 + v29)) /* likely */ != 0);
            v30 = (void *)a1->f0x10_64;
            v24 = v30 + v29;
            if (v4 > v5) {
                v31 = v30 + v6;
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v31 = *(uint64_u *)v24;
                *(uint64_u *)v24 = v32;
                if (v5 - a2 <= a3 - v4) {
                    *(uint64_u *)(v1 + 8) = a3;
                    *(uint64_u *)v1 = v4;
                    a3 = v5;
                    v1 = v1 + 16;
                    continue;
                }
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v5;
                a2 = v4;
                v1 = v1 + 16;
                continue;
            }
            v25 = v30 + v27;
        L_b9:
            v33 = *(uint64_u *)v25;
            *(uint64_u *)v25 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v33;
            goto L_b10;
        }
        v34 = a2 + 1;
        v35 = a2;
        while (v34 < a3) {
            v36 = v35 << 3;
            v37 = a1->f0x10_64 + v36;
            if ((uint8_t)a4(*(uint64_u *)(v37 + 8), *(uint64_u *)v37) /* likely */ == 0) goto continue_b23;
            do {
                v38 = a1->f0x10_64 + v36;
                v39 = (void *)(v38 + 8);
                v40 = *(uint64_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v40;
                if (v35 == a2) break;
                v35 = v35 - 1;
                v36 = v35 << 3;
                v41 = a1->f0x10_64 + v36;
            } while ((uint8_t)a4(*(uint64_u *)(v41 + 8), *(uint64_u *)v41) /* likely */ != 0);
        continue_b23:
            v42 = v34 + 1;
            v35 = v34;
            v34 = v42;
        }
        if (v1 <= (uint64_t)local_2d8) break;
        v43 = v1 - 16;
        a3 = *(uint64_u *)(v1 - 8);
        a2 = *(uint64_u *)v43;
        v1 = v43;
    }
    return;
}
