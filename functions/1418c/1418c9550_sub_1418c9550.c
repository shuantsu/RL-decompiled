/* sub_1418c9550 @ 0x1418c9550
 * 643 bytes, 29 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c95d3 (indirect)
 *   0x1418c95e0 (indirect)
 *   0x1418c95e9 (indirect)
 *   0x1418c9614 (indirect)
 *   0x1418c9623 (indirect)
 *   0x1418c963f (indirect)
 *   0x1418c9655 (indirect)
 *   0x1418c9664 (indirect)
 *   0x1418c9677 (indirect)
 *   0x1418c9683 (indirect)
 *   0x1418c968c (indirect)
 *   0x1418c969d (indirect)
 *   0x1418c96af (indirect)
 *   0x1418c96b8 (indirect)
 *   0x1418c96c9 sub_1418cf510
 *   0x1418c96f0 sub_1418cbb70
 *   0x1418c9789 (indirect)
 *   0x1418c97a5 (indirect)
 * tail calls:
 *   sub_1418d1870
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418c9550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1418c9550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9550_1) == 120, "");

struct s_1418c9550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1418c9550_1 * */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9550_0) == 152, "");

struct s_1418c9550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1418c9550_35 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9550_32) == 44, "");

struct s_1418c9550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9550_33) == 56, "");

struct s_1418c9550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9550_34) == 44, "");

struct s_1418c9550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9550_35) == 120, "");

// 0x1418c9550 sub_1418c9550 (643 bytes)
// likely: that there is no result (heuristic)
void sub_1418c9550(struct s_1418c9550_0 *a1, struct s_1418c9550_1 *a2)
{
    struct s_1418c9550_32 *v1;
    uint32_t v2, v10, v13, v22, v23, v24;
    uint64_t v3, v28;
    struct s_1418c9550_33 *v4;
    void *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v25, *v26,
        *v29, *v30;
    struct s_1418c9550_35 *v27;
    uint64_t local_48;
    uint128_t local_40;
    uint32_t local_30;
    uint32_t local_2c;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_1418c9550_32 *)a2->f0x70_64;
    if (v1 == NULL) {
        sub_1418d1870(a1, a2); return;
    }
    v1->f0x8_64 = v1->f0x0_64;
    v1->f0x0_64 = 0;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = v2;
            v4 = *(ptr_u *)(v1->f0x10_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b17;
            v5 = (void *)v4->f0x8_64;
            if (v5 == NULL) goto continue_b17;
            v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
            v7 = (void *)v4->f0x30_64;
            v8 = (void *)VCALL(v7, 2)(v7) /* likely */;
            if ((uint32_t)VCALL(v8, 5)(v8) /* likely */ == 5) {
                local_40 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
                local_30 = 0xff7fffff;
                local_2c = 0xff7fffff;
                v9 = (void *)v4->f0x8_64;
                v10 = (uint32_t)VCALL(v9, 120)(v9) /* likely */;
                v11 = (void *)v4->f0x8_64;
                v12 = (void *)VCALL(v11, 118)(v11) /* likely */;
                v13 = v10;
                while (v13 != 0) {
                    v14 = (void *)v4->f0x30_64;
                    VCALL(v14, 4)(v14, *(uint64_u *)v12, &local_40) /* likely */;
                    v12 = v12 + 8;
                    v13 = v13 - 1;
                }
            }
            v15 = (void *)v4->f0x8_64;
            if ((uint32_t)VCALL(v15, 1)(v15) /* likely */ == 9) {
                v16 = (void *)v4->f0x8_64;
                if ((uint32_t)VCALL(v16, 120)(v16) /* likely */ != 0) {
                    do {
                        v17 = (void *)v4->f0x8_64;
                        v18 = *(ptr_u *)VCALL(v17, 118)(v17) /* likely */;
                        VCALL(v18, 0)(v18) /* likely */;
                        v19 = (void *)v4->f0x8_64;
                    } while ((uint32_t)VCALL(v19, 120)(v19) /* likely */ != 0);
                }
            }
            v20 = (void *)v4->f0x8_64;
            VCALL(v20, 0)(v20) /* likely */;
            v4->f0x8_64 = 0;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6) /* likely */;
            }
            v21 = (void *)v4->f0x28_64;
            if ((uint32_t)VCALL(v21, 5)(v21) /* likely */ == 4) {
                sub_1418cf510(a1, v1, v3);
                v2 = v2 - 1;
            }
        continue_b17:
            v22 = v2 + 1;
            v2 = v22;
        } while (v2 < (uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3));
    }
    a1->f0x48_64 = (uint64_t)a2;
    sub_1418cbb70(a1, v1);
    a1->f0x48_64 = 0;
    if ((uint32_t)((v1->f0x18_64 - v1->f0x10_64) >> 3) != 0) {
        sub_1418d1870(a1, a2); return;
    }
    v23 = v1->f0x28_32;
    if (v23 != (uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3) - 1) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 - 8) + 40) = v23;
    }
    v24 = v1->f0x28_32;
    v25 = (void *)a1->f0x90_64;
    v26 = (void *)a1->f0x88_64;
    if (v24 != (uint32_t)(((uint64_t)v25 - (uint64_t)v26) >> 3) - 1) {
        *(uint64_u *)(v26 + ((uint64_t)v24 << 3)) = *(uint64_u *)(v25 - 8);
    }
    a1->f0x90_64 = a1->f0x90_64 - 8;
    v27 = (struct s_1418c9550_35 *)v1->f0x8_64;
    if (v27 != NULL) {
        v27->f0x70_64 = 0;
    }
    v28 = v1->f0x10_64;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1425578d0;
        VCALL(v29, 5)(v29, v28, v26) /* likely */;
    }
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v30 = *(ptr_u *)&g_1425578d0;
    VCALL(v30, 5)(v30, v1) /* likely */;
    sub_1418d1870(a1, a2); return;
}
