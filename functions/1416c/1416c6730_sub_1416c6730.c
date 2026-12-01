/* sub_1416c6730 @ 0x1416c6730
 * 578 bytes, 40 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c676c sub_1416c7e20
 *   0x1416c67a2 sub_1416c7ff0
 *   0x1416c67c0 sub_1416c7320
 *   0x1416c6862 sub_1416c7320
 *   0x1416c68b7 sub_1416c7e20
 *   0x1416c68f4 sub_1416c7e20
 *   0x1416c6926 sub_1416c7320
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c6730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c6730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[215];
    uint64_t f0x2a8_64; /* struct s_1416c6730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6730_0) == 688, "");

struct s_1416c7c00_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c6730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6730_32) == 200, "");

struct s_1416c6730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6730_33) == 18, "");

// 0x1416c6730 sub_1416c6730 (578 bytes)
// likely: the result (heuristic)
void *sub_1416c6730(struct s_1416c6730_0 *a1, struct s_1416c7c00_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1416c6730_32 *v1;
    void *v2, *v4, *v13;
    uint64_t v3, v14, v15;
    struct s_1416c6730_33 *v5;
    uint8_t v6, v7, v8, v10;
    int64_t v9, v11, v12;

    v1 = (struct s_1416c6730_32 *)a1->f0x2a8_64;
    if (v1->f0xb8_64 == v1->f0xb0_64) {
        if ((uint8_t)sub_1416c7e20((void *)v1 + 160) == 0) {
            return NULL;
        }
    }
    v2 = (void *)v1 + 160;
    *(uint8_t *)v1->f0xb8_64 = 0;
    v1->f0xb8_64 = v1->f0xb8_64 + 1;
    v3 = sub_1416c7ff0(v2, a2, a3, a4);
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)(v3 + 1);
    v5 = (struct s_1416c6730_33 *)sub_1416c7320(a1, (void *)v1 + 80, v4, 24);
    if (v5 == NULL) {
        return NULL;
    }
    if (v5->f0x0_64 == (uint64_t)v4) {
        v1->f0xc0_64 = v1->f0xb8_64;
        if (a1->f0x1d0_8 == 0) {
            return (void *)v5;
        }
        v6 = *(uint8_t *)v4;
        if (v6 == 120 && *(uint8_t *)(v3 + 2) == 109 && *(uint8_t *)(v3 + 3) == 108 && *(uint8_t *)(v3 + 4) == 110 && *(uint8_t *)(v3 + 5) == 115) {
            v7 = *(uint8_t *)(v3 + 6);
            if (v7 != 0) {
                if (v7 != 58) goto L_1416c6874;
                if (v7 != 0) {
                    v5->f0x8_64 = sub_1416c7320(a1, (void *)v1 + 120, v3 + 7, 16);
                    v5->f0x11_8 = 1;
                    return (void *)v5;
                }
            }
            v5->f0x11_8 = 1;
            v5->f0x8_64 = (uint64_t)v1 + 304;
            return (void *)v5;
        }
    L_1416c6874:
        if (*(uint8_t *)v4 == 0) {
            return (void *)v5;
        }
        v8 = v6;
        v9 = 0;
        while (v8 != 58) {
            v10 = *(uint8_t *)(v4 + v9 + 1);
            if (v10 == 0) {
                return (void *)v5;
            }
            v8 = v10;
            v9 = v9 + 1;
        }
        if (v9 >= 1) {
            v11 = 0;
            do {
                if (v1->f0xb8_64 == v1->f0xb0_64) {
                    if ((uint8_t)sub_1416c7e20(v2) == 0) {
                        return NULL;
                    }
                }
                v12 = v11 + 1;
                *(uint8_t *)v1->f0xb8_64 = *(uint8_t *)(v4 + v11);
                v1->f0xb8_64 = v1->f0xb8_64 + 1;
                v11 = v12;
            } while (v11 < v9);
        }
        if (v1->f0xb8_64 == v1->f0xb0_64) {
            if ((uint8_t)sub_1416c7e20(v2) == 0) {
                return NULL;
            }
        }
        *(uint8_t *)v1->f0xb8_64 = 0;
        v13 = (void *)v1->f0xc0_64;
        v1->f0xb8_64 = v1->f0xb8_64 + 1;
        v14 = sub_1416c7320(a1, (void *)v1 + 120, v13, 16);
        v5->f0x8_64 = v14;
        v15 = v1->f0xc0_64;
        if (*(uint64_u *)v14 != v15) {
            v1->f0xb8_64 = v15;
        } else {
            v1->f0xc0_64 = v1->f0xb8_64;
        }
    } else {
        v1->f0xb8_64 = v1->f0xc0_64;
    }
    return (void *)v5;
}
