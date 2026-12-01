/* sub_141382150 @ 0x141382150
 * 500 bytes, 38 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413821a0 sub_1413924a0
 *   0x1413821d6 sub_14135f680
 *   0x1413821eb sub_14135f680
 *   0x141382200 sub_14135f700
 *   0x141382270 sub_14135f680
 *   0x141382289 sub_14135f680
 *   0x141382297 sub_14135f700
 *   0x1413822ee sub_14135f680
 *   0x14138230f sub_14135f680
 *   0x14138231d sub_14135f700
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141382150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141382150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382150_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141382150 sub_141382150 (500 bytes)
// likely: the result (heuristic)
uint64_t sub_141382150(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141382150_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v29;
    void *v8, *v9, *v13, *v14, *v16, *v17, *v20, *v22, *v25;
    struct s_14135f680_0 *v18;
    struct s_14135f680_0 *v19, *v24, *v27;
    struct s_14135f700_0 *v21;
    struct s_14135f680_0 *v23;
    struct s_14135f700_0 *v26;
    bool v28;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1413924a0(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1413924a0(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 24 + 16) != -2);
        v13 = (void *)v7 + ((v12 + ((v12 + 1) << 1)) << 3);
        v14 = v8 + 24;
        v15 = *(uint64_u *)v14;
        if (v15 != v6) {
            v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v15 = *(uint64_u *)v16;
                v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v17 = v8 + 32;
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    sub_14135f680(v18);
                }
                v15 = *(uint64_u *)v17;
                *(uint64_u *)(v13 + 16) = v15;
            }
            *(uint64_u *)v16 = v12;
            v19 = *(ptr_u *)a3;
            if (v19 != NULL) {
                v15 = sub_14135f680(v19);
            }
            v20 = v8 + 32;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                v15 = sub_14135f700(v21);
            }
            *(ptr_u *)v20 = v19;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v22 = v8 + 32;
                v23 = *(ptr_u *)v22;
                if (v23 != NULL) {
                    sub_14135f680(v23);
                }
                v15 = *(uint64_u *)v22;
                *(uint64_u *)(v13 + 16) = v15;
            }
            v24 = *(ptr_u *)a3;
            if (v24 != NULL) {
                v15 = sub_14135f680(v24);
            }
            v25 = v8 + 32;
            v26 = *(ptr_u *)v25;
            if (v26 != NULL) {
                v15 = sub_14135f700(v26);
            }
            *(ptr_u *)v25 = v24;
            *(uint64_u *)v9 = v12;
        }
    } else {
        v27 = *(ptr_u *)a3;
        v28 = v27 == NULL;
        if (v28) {
            v15 = v6 * 3;
        } else {
            v15 = sub_14135f680(v27);
        }
        *(uint64_u *)v9 = 0xffffffffffffffff;
        if (!v28) {
            v15 = sub_14135f680(v27);
        }
        *(ptr_u *)(v8 + 32) = v27;
        if (!v28) {
            v29 = sub_14135f700(v27);
            *(uint64_u *)(v8 + 24) = v6;
            return v29;
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return v15;
}
