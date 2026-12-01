/* sub_1400eea50 @ 0x1400eea50
 * 899 bytes, 35 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400eede0, unwind sub_1400eee00, unwind sub_1400eee20, unwind sub_1400eee40
 * calls:
 *   0x1400eeb61 free (import)
 *   0x1400eec21 free (import)
 *   0x1400eece1 free (import)
 *   0x1400eeda1 free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 21 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: void sub_1400eea50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400eea50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400eea50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eea50_0) == 160, "");

// 0x1400eea50 sub_1400eea50 (899 bytes)
// likely: that there is no result (heuristic)
void sub_1400eea50(struct s_1400eea50_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29, v31, v32, v33, v36, v37, v38, v39;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30, *v34, *v35, *v40, *v41;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x142005f60;
    *(uint64_u *)((void *)a1 + 8) = 0x142005fd0;
    a1->f0x58_64 = (uint64_t)&g_142002820;
    v1 = a1->f0x88_64;
    v2 = a1->f0x90_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a1->f0x98_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4, u128(0x142005fd0, 0x142005f60)) /* likely */;
    v11 = a1->f0x68_64;
    v12 = a1->f0x70_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)a1->f0x78_64;
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    v21 = a1->f0x40_64;
    v22 = a1->f0x48_64;
    v23 = v21 < v22 ? v21 : v22;
    v24 = (void *)a1->f0x50_64;
    if (v23 != 0) {
        v25 = v24 + (v23 << 3);
        v26 = v23 & 7;
        if (v26 == 0) {
            v27 = v23;
        } else {
            v28 = 0;
            do {
                v25 = v25 - 8;
                *(uint64_u *)v25 = 0;
                v28 = v28 + 1;
            } while (v26 != v28);
            v27 = v23 - v28;
        }
        if (v23 - 1 >= 7) {
            v29 = 0;
            do {
                v30 = v25 + (v29 << 3);
                *(uint64_u *)(v30 - 8) = 0;
                *(uint64_u *)(v30 - 16) = 0;
                *(uint64_u *)(v30 - 24) = 0;
                *(uint64_u *)(v30 - 32) = 0;
                *(uint64_u *)(v30 - 40) = 0;
                *(uint64_u *)(v30 - 48) = 0;
                *(uint64_u *)(v30 - 56) = 0;
                *(uint64_u *)(v30 - 64) = 0;
                v29 = v29 - 8;
            } while (-v27 != v29);
        }
    }
    free(v24) /* likely */;
    v31 = a1->f0x20_64;
    v32 = a1->f0x28_64;
    v33 = v31 < v32 ? v31 : v32;
    v34 = (void *)a1->f0x30_64;
    if (v33 != 0) {
        v35 = v34 + (v33 << 3);
        v36 = v33 & 7;
        if (v36 == 0) {
            v37 = v33;
        } else {
            v38 = 0;
            do {
                v35 = v35 - 8;
                *(uint64_u *)v35 = 0;
                v38 = v38 + 1;
            } while (v36 != v38);
            v37 = v33 - v38;
        }
        if (v33 - 1 >= 7) {
            v39 = 0;
            do {
                v40 = v35 + (v39 << 3);
                *(uint64_u *)(v40 - 8) = 0;
                *(uint64_u *)(v40 - 16) = 0;
                *(uint64_u *)(v40 - 24) = 0;
                *(uint64_u *)(v40 - 32) = 0;
                *(uint64_u *)(v40 - 40) = 0;
                *(uint64_u *)(v40 - 48) = 0;
                *(uint64_u *)(v40 - 56) = 0;
                *(uint64_u *)(v40 - 64) = 0;
                v39 = v39 - 8;
            } while (-v37 != v39);
        }
    }
    free(v34) /* likely */;
    v41 = (void *)a1->f0x10_64;
    if (v41 == NULL) {
        return;
    }
    VCALL(v41, 0)(v41, 1) /* likely */; return;
}
