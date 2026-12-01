/* sub_1413b66d0 @ 0x1413b66d0
 * 536 bytes, 34 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b671e sub_1413bf8f0
 *   0x1413b6801 sub_14135f680
 *   0x1413b680d sub_1413b9300
 *   0x1413b687c sub_14135f680
 *   0x1413b68a4 sub_14135f680
 *   0x1413b68b9 sub_14137b5a0
 * tail calls:
 *   sub_14135f680
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b66d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b66d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413b66d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b66d0_2) == 16, "");

struct s_1413b66d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b66d0_32) == 16, "");

struct s_1413b66d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b66d0_33) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b66d0 sub_1413b66d0 (536 bytes)
// likely: that there is no result (heuristic)
void sub_1413b66d0(void *a1, void *a2, struct s_1413b66d0_2 *a3, uint64_t a4)
{
    struct s_1413b66d0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17, v18;
    void *v9, *v14, *v15, *v16, *v19, *v24;
    uint32_t v20, v26, v29;
    struct s_14135f680_0 *v21;
    struct s_1413b66d0_33 *v22, *v28;
    struct s_14135f680_0 *v23, *v30;
    struct s_14137b5a0_0 *v25;
    struct s_14135f680_0 *v27;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1413bf8f0(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1413bf8f0(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 5) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = v12 << 5;
        } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
        v14 = (void *)v7 + 16;
        v15 = v14 + v13;
        v16 = (void *)(v8 + 24);
        v17 = *(uint32_u *)v16;
        if ((((v17 >> 8) ^ v17) & v11) != v6) {
            v18 = *(uint32_u *)v16;
            v19 = v14 + ((((v18 >> 8) ^ v18) & v11) << 5);
            while (*(uint64_u *)v19 != v6) {
                v19 = v14 + (*(uint64_u *)v19 << 5);
            }
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                *(uint32_u *)(v15 + 8) = *(uint32_u *)v16;
                v20 = *(uint32_u *)(v8 + 32);
                *(uint32_u *)(v15 + 16) = v20;
                v21 = *(ptr_u *)(v8 + 40);
                *(ptr_u *)(v15 + 24) = v21;
                if (v20 == 0 && v21 != NULL) {
                    sub_14135f680(v21);
                }
            }
            *(uint64_u *)v19 = v12;
            *(uint32_u *)v16 = *(uint32_u *)a3->f0x0_64;
            v22 = (struct s_1413b66d0_33 *)a3->f0x8_64;
            if (v22->f0x0_32 == 0) {
                v23 = (struct s_14135f680_0 *)v22->f0x8_64;
                if (v23 != NULL) {
                    sub_14135f680(v23);
                }
            }
            v24 = (void *)(v8 + 32);
            if (*(uint32_u *)v24 == 0) {
                v25 = *(ptr_u *)(v8 + 40);
                if (v25 != NULL) {
                    sub_14137b5a0(v25);
                }
            }
            *(uint32_u *)v24 = v22->f0x0_32;
            *(uint64_u *)(v8 + 40) = v22->f0x8_64;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                *(uint32_u *)(v15 + 8) = *(uint32_u *)v16;
                v26 = *(uint32_u *)(v8 + 32);
                *(uint32_u *)(v15 + 16) = v26;
                v27 = *(ptr_u *)(v8 + 40);
                *(ptr_u *)(v15 + 24) = v27;
                if (v26 == 0 && v27 != NULL) {
                    sub_14135f680(v27);
                }
            }
            sub_1413b9300(v16, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint32_u *)(v8 + 24) = *(uint32_u *)a3->f0x0_64;
        v28 = (struct s_1413b66d0_33 *)a3->f0x8_64;
        v29 = v28->f0x0_32;
        *(uint32_u *)(v8 + 32) = v29;
        v30 = (struct s_14135f680_0 *)v28->f0x8_64;
        *(ptr_u *)(v8 + 40) = v30;
        if (v29 == 0 && v30 != NULL) {
            sub_14135f680(v30); return;
        }
    }
    return;
}
