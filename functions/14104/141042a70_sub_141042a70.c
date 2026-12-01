/* sub_141042a70 @ 0x141042a70
 * 532 bytes, 17 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141042c33 memcpy (import)
 * structure: 8 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141042a70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141042a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042a70_0) == 12, "");

struct s_141042a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141042a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042a70_32) == 40, "");

struct s_141042a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042a70_33) == 56, "");

struct s_141042a70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042a70_34) == 9, "");

// 0x141042a70 sub_141042a70 (532 bytes)
// likely: that there is no result (heuristic)
void sub_141042a70(struct s_141042a70_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v11, *v12, *v21, *v25, *v28, *v31, *v35;
    uint32_t v2, v15, v16, v19, v22, v36;
    uint64_t v3, v5, v6, v7, v13, v14, v17, v18, v20, v23, v26, v29, v32, v34, v37;
    struct s_141042a70_33 *v8;
    struct s_141042a70_34 *v9;
    uint8_t v10;
    uint128_t v24, v27, v30, v33, v38;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    v3 = a3;
    if (v2 == 0) {
        return;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = v2;
    v6 = v2;
    for (;;) {
        v7 = (uint64_t)*(uint16_u *)v4 << 3;
        v8 = *(ptr_u *)(*(uint64_u *)(a2 + v7) + 32);
        v9 = *(ptr_u *)(a4 + v7);
        v10 = v9->f0x8_8;
        v11 = (void *)v9->f0x0_64;
        v12 = *(ptr_u *)*(uint64_u *)(v1 + v7);
        local_48 = (uint64_t)v12;
        if (v10 < 4) {
            if (v10 == 0) {
                v13 = 0;
                v6 = v5;
                goto L_b12;
            }
            v14 = 0;
            v15 = 0;
        } else {
            v16 = (uint64_t)v10 - 3;
            v17 = 0;
            v18 = 48;
            v19 = 0;
            v20 = 2;
            do {
                v17 = v17 + 64;
                v21 = (void *)v8->f0x30_64;
                v18 = v18 + 64;
                v22 = v19 + 4;
                v23 = *(uint64_u *)(v11 + ((v19 * a3 + v3) << 2) - 8);
                v24 = ((uint128_t)v23 << 64) | v23;
                *(uint128_u *)(v17 + v8->f0x28_64 - 64) = v24;
                *(uint128_u *)(v21 + v17 - 64) = v24;
                v25 = (void *)v8->f0x30_64;
                v26 = *(uint64_u *)(v11 + (((uint32_t)(v20 - 1) * a3 + v3) << 2) - 8);
                v27 = ((uint128_t)v26 << 64) | v26;
                *(uint128_u *)(v17 + v8->f0x28_64 - 48) = v27;
                *(uint128_u *)(v25 + v17 - 48) = v27;
                v28 = (void *)v8->f0x30_64;
                v29 = *(uint64_u *)(v11 + (((uint32_t)v20 * a3 + v3) << 2) - 8);
                v30 = ((uint128_t)v29 << 64) | v29;
                *(uint128_u *)(v17 + v8->f0x28_64 - 32) = v30;
                *(uint128_u *)(v28 + v18 - 80) = v30;
                v31 = (void *)v8->f0x30_64;
                v32 = *(uint64_u *)(v11 + (((uint32_t)(v20 + 1) * a3 + v3) << 2) - 8);
                v33 = ((uint128_t)v32 << 64) | v32;
                *(uint128_u *)(v17 + v8->f0x28_64 - 16) = v33;
                *(uint128_u *)(v31 + v17 - 16) = v33;
                v19 = v22;
                v20 = (uint32_t)v20 + 4;
            } while (v19 < v16);
            if (v22 >= v10) {
                v13 = v22;
                goto L_b12;
            }
            v14 = (uint64_t)(((v16 - 1) >> 2) + 1) << 2;
            v15 = v22;
        }
        v34 = v14 << 4;
        do {
            v34 = v34 + 16;
            v35 = (void *)v8->f0x30_64;
            v36 = v15 + 1;
            v37 = *(uint64_u *)(v11 + ((v15 * a3 + v3) << 2) - 8);
            v38 = ((uint128_t)v37 << 64) | v37;
            *(uint128_u *)(v34 + v8->f0x28_64 - 16) = v38;
            *(uint128_u *)(v35 + v34 - 16) = v38;
            v15 = v36;
        } while (v15 < v10);
        v13 = v36;
    L_b12:
        if (v11 != v12) {
            memcpy(v12, v11, (v10 * a3) << 2, v13, v12) /* likely */;
        }
        v5 = v6 - 1;
        if (v6 != 1) {
            v4 = v4 + 2;
            v6 = v5;
        } else {
            break;
        }
    }
    return;
}
