/* sub_14014f560 @ 0x14014f560
 * 1310 bytes, 49 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14014fa80, unwind sub_14014faa0, unwind sub_14014fac0, unwind sub_14014fae0, unwind sub_14014fb00, unwind sub_14014fb20
 * calls:
 *   0x14014f651 free (import)
 *   0x14014f721 free (import)
 *   0x14014f7f1 free (import)
 *   0x14014f8c1 free (import)
 *   0x14014f991 free (import)
 *   0x14014fa61 free (import)
 * tail calls:
 *   class_141fff7e0::class_141fff7e0 (18)
 * structure: 30 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_14014f560(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14014f560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64; /* pointer */
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64; /* pointer */
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014f560_0) == 440, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x14014f560 sub_14014f560 (1310 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14014f560(struct s_14014f560_0 *a1, struct class_141fff7e0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v25, v26, v27,
        v28, v30, v31, v32, v35, v36, v37, v38, v40, v41, v42, v45, v46, v47, v48, v50, v51, v52, v55,
        v56, v57, v58;
    void *v4, *v9, *v13, *v14, *v19, *v23, *v24, *v29, *v33, *v34, *v39, *v43, *v44, *v49, *v53, *v54,
        *v59;

    a1->f0x190_64 = (uint64_t)&g_141fff7e0;
    v1 = a1->f0x1a0_64;
    v2 = a1->f0x1a8_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a1->f0x1b0_64;
    if (v3 != 0) {
        a2 = v4 + (v3 << 3);
        v5 = v3 & 7;
        if (v5 == 0) {
            v6 = v3;
        } else {
            v7 = 0;
            do {
                a2 = (void *)a2 - 8;
                a2->vt = (void *)0;
                v7 = v7 + 1;
            } while (v5 != v7);
            v6 = v3 - v7;
        }
        if (v3 - 1 >= 7) {
            v8 = 0;
            do {
                v9 = (void *)a2 + (v8 << 3);
                *(uint64_u *)(v9 - 8) = 0;
                *(uint64_u *)(v9 - 16) = 0;
                *(uint64_u *)(v9 - 24) = 0;
                *(uint64_u *)(v9 - 32) = 0;
                *(uint64_u *)(v9 - 40) = 0;
                *(uint64_u *)(v9 - 48) = 0;
                *(uint64_u *)(v9 - 56) = 0;
                *(uint64_u *)(v9 - 64) = 0;
                v8 = v8 - 8;
            } while (-v6 != v8);
        }
    }
    free(v4, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    a1->f0x160_64 = (uint64_t)&g_141fff7e0;
    v10 = a1->f0x170_64;
    v11 = a1->f0x178_64;
    v12 = v10 < v11 ? v10 : v11;
    v13 = (void *)a1->f0x180_64;
    if (v12 != 0) {
        v14 = v13 + (v12 << 3);
        v15 = v12 & 7;
        if (v15 == 0) {
            v16 = v12;
        } else {
            v17 = 0;
            do {
                v14 = v14 - 8;
                *(uint64_u *)v14 = 0;
                v17 = v17 + 1;
            } while (v15 != v17);
            v16 = v12 - v17;
        }
        if (v12 - 1 >= 7) {
            v18 = 0;
            do {
                v19 = v14 + (v18 << 3);
                *(uint64_u *)(v19 - 8) = 0;
                *(uint64_u *)(v19 - 16) = 0;
                *(uint64_u *)(v19 - 24) = 0;
                *(uint64_u *)(v19 - 32) = 0;
                *(uint64_u *)(v19 - 40) = 0;
                *(uint64_u *)(v19 - 48) = 0;
                *(uint64_u *)(v19 - 56) = 0;
                *(uint64_u *)(v19 - 64) = 0;
                v18 = v18 - 8;
            } while (-v16 != v18);
        }
    }
    free(v13) /* likely */;
    a1->f0x130_64 = (uint64_t)&g_141fff7e0;
    v20 = a1->f0x140_64;
    v21 = a1->f0x148_64;
    v22 = v20 < v21 ? v20 : v21;
    v23 = (void *)a1->f0x150_64;
    if (v22 != 0) {
        v24 = v23 + (v22 << 3);
        v25 = v22 & 7;
        if (v25 == 0) {
            v26 = v22;
        } else {
            v27 = 0;
            do {
                v24 = v24 - 8;
                *(uint64_u *)v24 = 0;
                v27 = v27 + 1;
            } while (v25 != v27);
            v26 = v22 - v27;
        }
        if (v22 - 1 >= 7) {
            v28 = 0;
            do {
                v29 = v24 + (v28 << 3);
                *(uint64_u *)(v29 - 8) = 0;
                *(uint64_u *)(v29 - 16) = 0;
                *(uint64_u *)(v29 - 24) = 0;
                *(uint64_u *)(v29 - 32) = 0;
                *(uint64_u *)(v29 - 40) = 0;
                *(uint64_u *)(v29 - 48) = 0;
                *(uint64_u *)(v29 - 56) = 0;
                *(uint64_u *)(v29 - 64) = 0;
                v28 = v28 - 8;
            } while (-v26 != v28);
        }
    }
    free(v23) /* likely */;
    a1->f0x100_64 = (uint64_t)&g_141fff7e0;
    v30 = a1->f0x110_64;
    v31 = a1->f0x118_64;
    v32 = v30 < v31 ? v30 : v31;
    v33 = (void *)a1->f0x120_64;
    if (v32 != 0) {
        v34 = v33 + (v32 << 3);
        v35 = v32 & 7;
        if (v35 == 0) {
            v36 = v32;
        } else {
            v37 = 0;
            do {
                v34 = v34 - 8;
                *(uint64_u *)v34 = 0;
                v37 = v37 + 1;
            } while (v35 != v37);
            v36 = v32 - v37;
        }
        if (v32 - 1 >= 7) {
            v38 = 0;
            do {
                v39 = v34 + (v38 << 3);
                *(uint64_u *)(v39 - 8) = 0;
                *(uint64_u *)(v39 - 16) = 0;
                *(uint64_u *)(v39 - 24) = 0;
                *(uint64_u *)(v39 - 32) = 0;
                *(uint64_u *)(v39 - 40) = 0;
                *(uint64_u *)(v39 - 48) = 0;
                *(uint64_u *)(v39 - 56) = 0;
                *(uint64_u *)(v39 - 64) = 0;
                v38 = v38 - 8;
            } while (-v36 != v38);
        }
    }
    free(v33) /* likely */;
    a1->f0xd0_64 = (uint64_t)&g_141fff7e0;
    v40 = a1->f0xe0_64;
    v41 = a1->f0xe8_64;
    v42 = v40 < v41 ? v40 : v41;
    v43 = (void *)a1->f0xf0_64;
    if (v42 != 0) {
        v44 = v43 + (v42 << 3);
        v45 = v42 & 7;
        if (v45 == 0) {
            v46 = v42;
        } else {
            v47 = 0;
            do {
                v44 = v44 - 8;
                *(uint64_u *)v44 = 0;
                v47 = v47 + 1;
            } while (v45 != v47);
            v46 = v42 - v47;
        }
        if (v42 - 1 >= 7) {
            v48 = 0;
            do {
                v49 = v44 + (v48 << 3);
                *(uint64_u *)(v49 - 8) = 0;
                *(uint64_u *)(v49 - 16) = 0;
                *(uint64_u *)(v49 - 24) = 0;
                *(uint64_u *)(v49 - 32) = 0;
                *(uint64_u *)(v49 - 40) = 0;
                *(uint64_u *)(v49 - 48) = 0;
                *(uint64_u *)(v49 - 56) = 0;
                *(uint64_u *)(v49 - 64) = 0;
                v48 = v48 - 8;
            } while (-v46 != v48);
        }
    }
    free(v43) /* likely */;
    a1->f0xa0_64 = (uint64_t)&g_141fff7e0;
    v50 = a1->f0xb0_64;
    v51 = a1->f0xb8_64;
    v52 = v50 < v51 ? v50 : v51;
    v53 = (void *)a1->f0xc0_64;
    if (v52 == 0) {
        free(v53) /* likely */;
        class_141fff7e0__ctor_18((struct class_141fff7e0 *)((uint64_t)a1 + 8), __noarg, __noarg, __noarg) /* likely */; return;
    }
    v54 = v53 + (v52 << 3);
    v55 = v52 & 7;
    if (v55 == 0) {
        v56 = v52;
    } else {
        v57 = 0;
        do {
            v54 = v54 - 8;
            *(uint64_u *)v54 = 0;
            v57 = v57 + 1;
        } while (v55 != v57);
        v56 = v52 - v57;
    }
    if (v52 - 1 >= 7) {
        v58 = 0;
        do {
            v59 = v54 + (v58 << 3);
            *(uint64_u *)(v59 - 8) = 0;
            *(uint64_u *)(v59 - 16) = 0;
            *(uint64_u *)(v59 - 24) = 0;
            *(uint64_u *)(v59 - 32) = 0;
            *(uint64_u *)(v59 - 40) = 0;
            *(uint64_u *)(v59 - 48) = 0;
            *(uint64_u *)(v59 - 56) = 0;
            *(uint64_u *)(v59 - 64) = 0;
            v58 = v58 - 8;
        } while (-v56 != v58);
    }
    free(v53) /* likely */;
    class_141fff7e0__ctor_18((struct class_141fff7e0 *)((uint64_t)a1 + 8), __noarg, __noarg, __noarg) /* likely */; return;
}
