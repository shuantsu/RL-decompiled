/* sub_141382690 @ 0x141382690
 * 407 bytes, 28 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413826a6 sub_1413864d0
 *   0x1413826dc sub_14135f680
 *   0x141382750 sub_14135f680
 *   0x141382766 sub_14135f680
 *   0x141382774 sub_14135f700
 *   0x1413827cf sub_14135f680
 *   0x1413827ed sub_14135f680
 *   0x1413827fb sub_14135f700
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141382690(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141382690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382690_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141382690 sub_141382690 (407 bytes)
// likely: that there is no result (heuristic)
void sub_141382690(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141382690_32 *v1, *v3;
    uint64_t v2, v6, v8, v9, v12, v14;
    void *v4, *v5, *v10, *v11, *v13, *v15, *v18, *v20, *v23;
    struct s_14135f680_0 *v7, *v17, *v22;
    struct s_14135f680_0 *v16;
    struct s_14135f700_0 *v19;
    struct s_14135f680_0 *v21;
    struct s_14135f700_0 *v24;

    sub_1413864d0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v7 = *(ptr_u *)a3;
        if (v7 != NULL) {
            sub_14135f680(v7);
        }
        *(uint64_u *)(v4 + 32) = *(uint64_u *)a3;
        *(uint64_u *)(v4 + 24) = v2;
        return;
    }
    v8 = v3->f0x8_64;
    v9 = v2;
    do {
        v9 = (v9 + 1) & v8;
    } while (*(uint64_u *)((void *)v3 + v9 * 24 + 16) != -2);
    v10 = (void *)v3 + ((v9 + ((v9 + 1) << 1)) << 3);
    v11 = v4 + 24;
    v12 = *(uint64_u *)v11;
    if (v12 != v2) {
        v13 = (void *)v3 + ((v12 + ((v12 + 1) << 1)) << 3);
        while (*(uint64_u *)v13 != v2) {
            v14 = *(uint64_u *)v13;
            v13 = (void *)v3 + ((v14 + ((v14 + 1) << 1)) << 3);
        }
        if (v10 != NULL) {
            *(uint64_u *)v10 = v6;
            *(uint64_u *)(v10 + 8) = *(uint64_u *)v11;
            v15 = v4 + 32;
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                sub_14135f680(v16);
            }
            *(uint64_u *)(v10 + 16) = *(uint64_u *)v15;
        }
        *(uint64_u *)v13 = v9;
        v17 = *(ptr_u *)a3;
        if (v17 != NULL) {
            sub_14135f680(v17);
        }
        v18 = v4 + 32;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            sub_14135f700(v19);
        }
        *(uint64_u *)v18 = *(uint64_u *)a3;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v10 != NULL) {
            *(uint64_u *)v10 = v6;
            *(uint64_u *)(v10 + 8) = *(uint64_u *)v11;
            v20 = v4 + 32;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                sub_14135f680(v21);
            }
            *(uint64_u *)(v10 + 16) = *(uint64_u *)v20;
        }
        v22 = *(ptr_u *)a3;
        if (v22 != NULL) {
            sub_14135f680(v22);
        }
        v23 = v4 + 32;
        v24 = *(ptr_u *)v23;
        if (v24 != NULL) {
            sub_14135f700(v24);
        }
        *(uint64_u *)v23 = *(uint64_u *)a3;
        *(uint64_u *)v5 = v9;
    }
    *(uint64_u *)v11 = v2;
    return;
}
