/* sub_141634d00 @ 0x141634d00
 * 539 bytes, 35 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141634d3b sub_141625d40
 *   0x141634d75 sub_141634f20
 *   0x141634d9b sub_141636a90
 *   0x141634e10 sub_141572050
 *   0x141634e66 sub_14163f0a0
 *   0x141634eb5 (indirect)
 *   0x141634f0d sub_1413c5580
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141634d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141634d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_0) == 24, "");

struct s_141634d00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141634d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_2) == 16, "");

struct s_141634d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_1) == 64, "");

struct s_141634d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_32) == 28, "");

struct s_141634d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_33) == 56, "");

struct s_141634f20_16; /* likely: accessed elsewhere (types.h) */

struct s_141634d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141634d00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_34) == 16, "");

struct s_141634d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_35) == 64, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141634d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_36) == 64, "");

struct s_141634d00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634d00_37) == 28, "");

// 0x141634d00 sub_141634d00 (539 bytes)
// likely: the result (heuristic)
void *sub_141634d00(struct s_141634d00_0 *a1, struct s_141634d00_1 *a2, struct s_141634d00_2 *a3, void *a4, uint64_t a5)
{
    struct s_141634d00_32 *v1;
    struct s_141634f20_16 *v2;
    struct s_141634d00_33 *v3;
    void *v4, *v7;
    uint64_t v5, v6, v8, v10, v12, v16;
    struct s_141634d00_35 *v9;
    struct s_141634d00_34 *v11;
    struct s_141634d00_36 *v13;
    uint32_t v14, v18;
    bool v15;
    struct s_141634d00_37 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a1->f0x10_64;
    shadow_2 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (*(uint8_t *)sub_141625d40((void *)a3 + 16, &shadow_0, &shadow_2) == 0) {
        v2 = NULL;
    } else if (((uint8_t)a3->f0x0_32 & 3) > 1) {
        v3 = (struct s_141634d00_33 *)a3->f0x8_64;
        v4 = (void *)v3 + 40;
        shadow_0 = (uint64_t)v4;
        v5 = sub_141636a90((void *)a2 + 40, &shadow_2);
        v6 = v3->f0x30_64;
        local_40 = v5;
        local_48 = v6;
        if (v6 == 0) {
            v2 = NULL;
        } else {
            v7 = (void *)a5;
            v8 = 0;
            v2 = NULL;
            do {
                v9 = *(ptr_u *)(*(uint64_u *)v4 + (v8 << 3));
                if (v5 != 0) {
                    v10 = *(uint32_u *)v5;
                    for (;;) {
                        *(uint64_u *)a4 = v10;
                        if ((int64_t)v10 < 0) {
                            v11 = (struct s_141634d00_34 *)sub_141572050(a2->f0x30_64, v10);
                        } else {
                            v12 = a2->f0x28_64;
                            if (v10 < v12) {
                                v11 = (struct s_141634d00_34 *)sub_141572050(a2->f0x30_64, v10);
                            } else {
                                v11 = (struct s_141634d00_34 *)(a2->f0x38_64 + 16 + ((uint32_t)v10 - v12) * 56);
                            }
                        }
                        v13 = (struct s_141634d00_36 *)v11->f0x8_64;
                        v14 = (int64_t)(v9->f0x28_64 << 60) >> 60;
                        if ((uint32_t)((int64_t)(v13->f0x28_64 << 60) >> 60) == v14) {
                            if (v14 != 1) {
                                if (v14 == 3) {
                                    v15 = (void *)v9 == v13;
                                } else {
                                    v15 = v13->f0x38_64 == v9->f0x38_64;
                                }
                                if (!v15) goto L_b17;
                            }
                            v2 = (struct s_141634f20_16 *)v11;
                            break;
                        }
                    L_b17:
                        v16 = a2->f0x28_64;
                        if (v10 >= v16) {
                            v10 = *(uint64_u *)((v10 - v16) * 56 + a2->f0x38_64 + 8);
                        } else {
                            v10 = sub_14163f0a0(a2->f0x30_64, v10);
                        }
                        if ((int64_t)v10 <= -1) break;
                    }
                    v4 = (void *)shadow_0;
                }
                if (v7 != NULL) {
                    v2 = (struct s_141634f20_16 *)VCALL(v7, 19)(v7, v2, &shadow_2, v9, a4) /* likely */;
                }
                if (v2 != NULL) break;
                v8 = v8 + 1;
                v5 = local_40;
            } while (v8 < local_48);
        }
    } else {
        v2 = (struct s_141634f20_16 *)sub_141634f20(a2, &shadow_2, a3->f0x8_64, a4, a5);
    }
    v17 = (struct s_141634d00_37 *)shadow_2;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    return (void *)v2;
}
