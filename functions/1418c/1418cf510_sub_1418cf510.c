/* sub_1418cf510 @ 0x1418cf510
 * 495 bytes, 22 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cf58f (indirect)
 *   0x1418cf59c (indirect)
 *   0x1418cf5a5 (indirect)
 *   0x1418cf5d0 (indirect)
 *   0x1418cf5df (indirect)
 *   0x1418cf5ff (indirect)
 *   0x1418cf620 (indirect)
 *   0x1418cf62e (indirect)
 *   0x1418cf63c (indirect)
 *   0x1418cf656 (indirect)
 *   0x1418cf667 (indirect)
 *   0x1418cf674 (indirect)
 *   0x1418cf690 (indirect)
 *   0x1418cf6b8 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418cf510(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf510_1) == 32, "");

struct s_1418cf510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf510_0) == 64, "");

struct s_1418cf510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf510_32) == 56, "");

// 0x1418cf510 sub_1418cf510 (495 bytes)
// likely: that there is no result (heuristic)
void sub_1418cf510(struct s_1418cf510_0 *a1, struct s_1418cf510_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v23, v27;
    struct s_1418cf510_32 *v3;
    struct s_1418cf510_1 *v4;
    uint32_t v7, v13, v16, v19, v21;
    void *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v22, *v24, *v25, *v26;
    uint128_t local_50;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (uint32_t)a3;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a2->f0x10_64 + v2);
    if ((uint32_t)((v3->f0x18_64 - v3->f0x10_64) >> 3) == 0) {
        v4 = a2;
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v4 = *(ptr_u *)(v3->f0x10_64 + (v6 << 3));
            v4->f0x8_32 = v4->f0x8_32 - 1;
            v7 = (uint32_t)v6 + 1;
            v6 = v7;
        } while (v7 < (uint32_t)((v3->f0x18_64 - v3->f0x10_64) >> 3));
        v5 = v7;
    }
    v8 = (void *)v3->f0x8_64;
    if (v8 != NULL) {
        v9 = (void *)VCALL(v8, 2)(v8, v4, a3, v5, 0xfffffffffffffffe) /* likely */;
        v10 = (void *)v3->f0x30_64;
        v11 = (void *)VCALL(v10, 2)(v10) /* likely */;
        if ((uint32_t)VCALL(v11, 5)(v11) /* likely */ == 5) {
            local_50 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_40 = 0xff7fffff;
            local_3c = 0xff7fffff;
            v12 = (void *)v3->f0x8_64;
            v13 = (uint32_t)VCALL(v12, 120)(v12) /* likely */;
            v14 = (void *)v3->f0x8_64;
            v15 = (void *)VCALL(v14, 118)(v14) /* likely */;
            v16 = v13;
            while (v16 != 0) {
                v17 = (void *)v3->f0x30_64;
                VCALL(v17, 4)(v17, *(uint64_u *)v15, &local_50) /* likely */;
                v15 = v15 + 8;
                v16 = v16 - 1;
            }
        }
        v18 = (void *)v3->f0x8_64;
        a1->f0x3c_32 = a1->f0x3c_32 - 1;
        if (v18 != NULL) {
            if ((uint32_t)VCALL(v18, 1)(v18) /* likely */ == 9) {
                v19 = (uint32_t)VCALL(v18, 120)(v18) /* likely */;
                v20 = (void *)VCALL(v18, 118)(v18) /* likely */;
                v21 = v19;
                while (v21 != 0) {
                    v22 = *(ptr_u *)v20;
                    VCALL(v22, 0)(v22) /* likely */;
                    v20 = v20 + 8;
                    v21 = v21 - 1;
                }
            }
            VCALL(v18, 0)(v18) /* likely */;
        }
        if (v9 != NULL) {
            VCALL(v9, 0)(v9) /* likely */;
        }
        v1 = shadow_2;
    }
    v23 = v3->f0x10_64;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v23) /* likely */;
    }
    v3->f0x10_64 = 0;
    v3->f0x18_64 = 0;
    v3->f0x20_64 = 0;
    v25 = *(ptr_u *)&g_1425578d0;
    VCALL(v25, 5)(v25, v3) /* likely */;
    v26 = (void *)a2->f0x18_64;
    v27 = a2->f0x10_64;
    if ((uint32_t)v1 != (uint32_t)(((uint64_t)v26 - v27) >> 3) - 1) {
        *(uint64_u *)(v27 + v2) = *(uint64_u *)(v26 - 8);
    }
    a2->f0x18_64 = a2->f0x18_64 - 8;
    return;
}
