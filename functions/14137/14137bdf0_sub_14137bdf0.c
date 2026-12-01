/* sub_14137bdf0 @ 0x14137bdf0
 * 454 bytes, 33 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137be38 sub_14137ff10
 *   0x14137be6e sub_14135f680
 *   0x14137bee0 sub_14135f680
 *   0x14137bef6 sub_14135f680
 *   0x14137bf04 sub_14135f700
 *   0x14137bf5f sub_14135f680
 *   0x14137bf7d sub_14135f680
 *   0x14137bf8b sub_14135f700
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14137bdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137bdf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137bdf0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137bdf0 sub_14137bdf0 (454 bytes)
// likely: that there is no result (heuristic)
void sub_14137bdf0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14137bdf0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v12, v13, v16, v18;
    void *v8, *v9, *v14, *v15, *v17, *v19, *v22, *v24, *v27;
    struct s_14135f680_0 *v11, *v21, *v26;
    struct s_14135f680_0 *v20;
    struct s_14135f700_0 *v23;
    struct s_14135f680_0 *v25;
    struct s_14135f700_0 *v28;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14137ff10(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14137ff10(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v11 = *(ptr_u *)a3;
        if (v11 != NULL) {
            sub_14135f680(v11);
        }
        *(uint64_u *)(v8 + 32) = *(uint64_u *)a3;
        *(uint64_u *)(v8 + 24) = v6;
        return;
    }
    v12 = v7->f0x8_64;
    v13 = v6;
    do {
        v13 = (v13 + 1) & v12;
    } while (*(uint64_u *)((void *)v7 + v13 * 24 + 16) != -2);
    v14 = (void *)v7 + ((v13 + ((v13 + 1) << 1)) << 3);
    v15 = v8 + 24;
    v16 = *(uint64_u *)v15;
    if (v16 != v6) {
        v17 = (void *)v7 + ((v16 + ((v16 + 1) << 1)) << 3);
        while (*(uint64_u *)v17 != v6) {
            v18 = *(uint64_u *)v17;
            v17 = (void *)v7 + ((v18 + ((v18 + 1) << 1)) << 3);
        }
        if (v14 != NULL) {
            *(uint64_u *)v14 = v10;
            *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
            v19 = v8 + 32;
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                sub_14135f680(v20);
            }
            *(uint64_u *)(v14 + 16) = *(uint64_u *)v19;
        }
        *(uint64_u *)v17 = v13;
        v21 = *(ptr_u *)a3;
        if (v21 != NULL) {
            sub_14135f680(v21);
        }
        v22 = v8 + 32;
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            sub_14135f700(v23);
        }
        *(uint64_u *)v22 = *(uint64_u *)a3;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v14 != NULL) {
            *(uint64_u *)v14 = v10;
            *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
            v24 = v8 + 32;
            v25 = *(ptr_u *)v24;
            if (v25 != NULL) {
                sub_14135f680(v25);
            }
            *(uint64_u *)(v14 + 16) = *(uint64_u *)v24;
        }
        v26 = *(ptr_u *)a3;
        if (v26 != NULL) {
            sub_14135f680(v26);
        }
        v27 = v8 + 32;
        v28 = *(ptr_u *)v27;
        if (v28 != NULL) {
            sub_14135f700(v28);
        }
        *(uint64_u *)v27 = *(uint64_u *)a3;
        *(uint64_u *)v9 = v13;
    }
    *(uint64_u *)v15 = v6;
    return;
}
