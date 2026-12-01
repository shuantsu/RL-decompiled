/* sub_1413fd240 @ 0x1413fd240
 * 518 bytes, 34 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fd290 sub_141406a00
 *   0x1413fd2e7 sub_14135f680
 *   0x1413fd359 sub_14135f680
 *   0x1413fd365 sub_1413b9300
 *   0x1413fd3d7 sub_14135f680
 *   0x1413fd3fe sub_14135f680
 *   0x1413fd412 sub_14137b5a0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fd240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fd240_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413fd240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fd240_2) == 16, "");

struct s_1413fd240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fd240_32) == 16, "");

struct s_1413fd240_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fd240_33) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fd240 sub_1413fd240 (518 bytes)
// likely: that there is no result (heuristic)
void sub_1413fd240(void *a1, uint64_t a2, struct s_1413fd240_2 *a3, uint64_t a4)
{
    struct s_1413fd240_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v17;
    void *v8, *v9, *v13, *v14, *v16, *v22;
    uint32_t v18, v24, v27;
    struct s_14135f680_0 *v19;
    struct s_1413fd240_33 *v20, *v26;
    struct s_14135f680_0 *v21, *v28;
    struct s_14137b5a0_0 *v23;
    struct s_14135f680_0 *v25;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141406a00(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141406a00(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 40;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 40 + 16) != -2);
        v13 = (void *)v7 + (((v12 << 2) + 2 + v12) << 3);
        v14 = v8 + 24;
        v15 = *(uint64_u *)v14;
        if (v15 != v6) {
            v16 = (void *)v7 + (((v15 << 2) + 2 + v15) << 3);
            while (*(uint64_u *)v16 != v6) {
                v17 = *(uint64_u *)v16;
                v16 = (void *)v7 + (((v17 << 2) + 2 + v17) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                *(uint32_u *)(v13 + 16) = *(uint32_u *)(v8 + 32);
                v18 = *(uint32_u *)(v8 + 40);
                *(uint32_u *)(v13 + 24) = v18;
                v19 = *(ptr_u *)(v8 + 48);
                *(ptr_u *)(v13 + 32) = v19;
                if (v18 == 0 && v19 != NULL) {
                    sub_14135f680(v19);
                }
            }
            *(uint64_u *)v16 = v12;
            *(uint32_u *)(v8 + 32) = *(uint32_u *)a3->f0x0_64;
            v20 = (struct s_1413fd240_33 *)a3->f0x8_64;
            if (v20->f0x0_32 == 0) {
                v21 = (struct s_14135f680_0 *)v20->f0x8_64;
                if (v21 != NULL) {
                    sub_14135f680(v21);
                }
            }
            v22 = v8 + 40;
            if (*(uint32_u *)v22 == 0) {
                v23 = *(ptr_u *)(v8 + 48);
                if (v23 != NULL) {
                    sub_14137b5a0(v23);
                }
            }
            *(uint32_u *)v22 = v20->f0x0_32;
            *(uint64_u *)(v8 + 48) = v20->f0x8_64;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                *(uint32_u *)(v13 + 16) = *(uint32_u *)(v8 + 32);
                v24 = *(uint32_u *)(v8 + 40);
                *(uint32_u *)(v13 + 24) = v24;
                v25 = *(ptr_u *)(v8 + 48);
                *(ptr_u *)(v13 + 32) = v25;
                if (v24 == 0 && v25 != NULL) {
                    sub_14135f680(v25);
                }
            }
            sub_1413b9300(v8 + 32, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint32_u *)(v8 + 32) = *(uint32_u *)a3->f0x0_64;
        v26 = (struct s_1413fd240_33 *)a3->f0x8_64;
        v27 = v26->f0x0_32;
        *(uint32_u *)(v8 + 40) = v27;
        v28 = (struct s_14135f680_0 *)v26->f0x8_64;
        *(ptr_u *)(v8 + 48) = v28;
        if (v27 == 0 && v28 != NULL) {
            sub_14135f680(v28);
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
