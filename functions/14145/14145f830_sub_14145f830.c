/* sub_14145f830 @ 0x14145f830
 * 675 bytes, 36 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f88c (indirect)
 *   0x14145f89b (indirect)
 *   0x14145f8b4 (indirect)
 *   0x14145f8c0 sub_141384ae0
 *   0x14145f8d0 (indirect)
 *   0x14145f8ed sub_14145e4d0
 *   0x14145f996 sub_14145e4d0
 *   0x14145f9b2 sub_1413c7750
 *   0x14145f9d1 sub_1413c6f80
 *   0x14145f9e8 sub_1413793c0
 *   0x14145fa20 sub_1413c7750
 *   0x14145fa6a sub_14145e4d0
 *   0x14145fa7b sub_1413c7750
 * tail calls:
 *   sub_1413914c0
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14145f830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_1) == 40, "");

struct s_14145f830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_0) == 16, "");

struct s_14145f830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_32) == 108, "");

struct s_14145f830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413914c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_33) == 24, "");

struct s_1413914c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14145f830_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14145f830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_34) == 40, "");

struct s_14145f830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141384ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_35) == 24, "");

struct s_141384ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_14145f830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_36) == 11, "");

struct s_14145f830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f830_37) == 16, "");

// 0x14145f830 sub_14145f830 (675 bytes)
// likely: that there is no result (heuristic)
void sub_14145f830(struct s_14145f830_0 *a1, struct s_14145f830_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v9, v10, v11, v12, v16, v19, v20, v21, v28, v29, v30, v31;
    void *v2, *v3, *v14, *v22, *v26;
    struct s_14145f830_34 *v5;
    struct s_141384ae0_0 *v6;
    struct s_1413c6f80_0 *v7;
    uint32_t v8, v13, v18, v23, v27, v32;
    struct s_1413c7750_0 *v15;
    uint8_t v17;
    struct s_14145f830_37 *v24;
    bool v25;
    struct s_14145f830_32 *v33;

    v1 = (a3 << 4) + a1->f0x0_64;
    v2 = (void *)(v1 + 8);
    if (*(uint32_u *)v2 != -1) {
        v3 = *(ptr_u *)v1;
        v4 = VCALL(v3, 67)(v3) /* likely */;
        if (v4 != VCALL(a2, 67)(a2) /* likely */) {
            v5 = *(ptr_u *)v1;
            v6 = *(ptr_u *)(v5->f0x20_64 + 16);
            sub_141384ae0(v6, VCALL(v5, 67)(v5) /* likely */);
        }
        v7 = (struct s_1413c6f80_0 *)VCALL(a2, 70)(a2) /* likely */;
        v8 = *(uint32_u *)(v1 + 12);
        v9 = *(uint32_u *)v2;
        if (v8 != -1) {
            sub_1413c7750(sub_14145e4d0(v7, v9), v8, 1);
            v10 = a3 + 1;
            if (v10 >= a1->f0x8_64) {
                *(uint64_u *)v2 = 0xffffffffffffffff;
                return;
            }
            v11 = v10 << 4;
            do {
                v12 = v11 + a1->f0x0_64;
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == -1) goto continue_14145faa9;
                if (v13 != *(uint32_u *)v2) break;
                v14 = (void *)(v12 + 12);
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
            continue_14145faa9:
                v10 = v10 + 1;
                v11 = v11 + 16;
            } while (v10 < a1->f0x8_64);
        } else {
            v15 = (struct s_1413c7750_0 *)sub_14145e4d0(v7, v9);
            v16 = (uint64_t)v15 & 0xfffffffffffff000;
            v17 = (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v16 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v15 - v16 - 56) / 56) << 3) + 40) + 10) >> 4) & 1;
            if (v17 == 0) {
                v18 = 0xffffffff;
            } else {
                v19 = a3 + 1;
                v20 = v19 << 4;
                v18 = 0xffffffff;
                while (v19 < a1->f0x8_64) {
                    v21 = a1->f0x0_64 + v20;
                    v22 = (void *)(v21 + 8);
                    v23 = *(uint32_u *)v22;
                    if ((v23 != *(uint32_u *)v2 || *(uint32_u *)(v21 + 12) == -1) && v23 != -1) break;
                    a3 = a3 + 1;
                    if (v23 == -1) goto continue_b19;
                    v24 = (struct s_14145f830_37 *)sub_14145e4d0(v15, 0);
                    v25 = v24 == NULL;
                    if (!v25) {
                        v24->f0x8_64 = v24->f0x8_64 + 1;
                    }
                    sub_1413c7750(v15, 0, 1);
                    v26 = (void *)(v21 + 12);
                    v27 = *(uint32_u *)v26 + *(uint32_u *)v2;
                    *(uint32_u *)v22 = v27;
                    *(uint32_u *)v26 = 0xffffffff;
                    sub_1413c6f80(v7, v27, v24);
                    if (!v25) {
                        v28 = v24->f0x8_64;
                        v24->f0x8_64 = v28 - 1;
                        if (v28 == 1) {
                            sub_1413793c0(v24);
                        }
                    }
                    v18 = v18 + 1;
                continue_b19:
                    v19 = v19 + 1;
                    v20 = v20 + 16;
                }
            }
            sub_1413c7750(v7, *(uint32_u *)v2 + 1 + v18, 1);
            v29 = a3 + 1;
            if (v29 >= a1->f0x8_64) {
                *(uint64_u *)v2 = 0xffffffffffffffff;
                return;
            }
            v30 = v29 << 4;
            do {
                v31 = a1->f0x0_64 + v30 + 8;
                v32 = *(uint32_u *)v31;
                if (v32 != -1) {
                    *(uint32_u *)v31 = v32 + v18;
                }
                v29 = v29 + 1;
                v30 = v30 + 16;
            } while (v29 < a1->f0x8_64);
        }
        *(uint64_u *)v2 = 0xffffffffffffffff;
    } else {
        v33 = *(ptr_u *)v1;
        if ((uint8_t)(v33->f0x6a_16 >> 15) != 0) {
            sub_1413914c0(*(uint64_u *)(a2->f0x20_64 + 16), v33, 0); return;
        }
    }
    return;
}
