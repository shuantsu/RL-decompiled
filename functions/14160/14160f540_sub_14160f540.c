/* sub_14160f540 @ 0x14160f540
 * 543 bytes, 38 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f598 sub_14166ae10
 *   0x14160f60d sub_141543270
 *   0x14160f688 sub_14157ac90
 *   0x14160f734 sub_141543270
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14160f540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f540_32) == 16, "");

struct s_14160f540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f540_33) == 36, "");

struct s_14160f540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f540_34) == 36, "");

struct s_14160f540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f540_35) == 36, "");

struct s_14160f540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f540_36) == 36, "");

// 0x14160f540 sub_14160f540 (543 bytes)
// likely: the result (heuristic)
uint64_t sub_14160f540(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_14160f540_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15;
    void *v8, *v9, *v13, *v14, *v16, *v20;
    struct s_14160f540_35 *v17;
    uint32_t v18, v21, v23, v27, v28, v29;
    struct s_14160f540_33 *v19, *v25;
    struct s_14160f540_36 *v22;
    struct s_14160f540_34 *v24;
    bool v26;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14166ae10(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14166ae10(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 24 + 16) != -2);
        v13 = (void *)v7 + ((v12 + ((v12 + 1) << 1)) << 3);
        v14 = v8 + 24;
        v15 = *(uint64_u *)v14;
        if (v15 != v6) {
            v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v15 = *(uint64_u *)v16;
                v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                v15 = *(uint64_u *)v14;
                *(uint64_u *)(v13 + 8) = v15;
                v17 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v17;
                if (v17 != NULL) {
                    v18 = (v17->f0x20_32 + 1) & 0x8fbfffff;
                    v17->f0x20_32 = v18;
                    v15 = v18;
                }
            }
            *(uint64_u *)v16 = v12;
            v19 = *(ptr_u *)a3;
            v20 = v8 + 32;
            if ((uint64_t)v19 != *(uint64_u *)v20) {
                if (v19 != NULL) {
                    v21 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                    v19->f0x20_32 = v21;
                    v15 = v21;
                }
                v22 = *(ptr_u *)v20;
                if (v22 != NULL) {
                    if (((uint8_t)(uint64_t)v22 & 1) == 0) {
                        v23 = v22->f0x20_32;
                        if ((v23 & 0x3fffff) == 0) {
                            v15 = v23;
                        } else {
                            v22->f0x20_32 = v23 - 1;
                            v15 = sub_141543270(v22);
                        }
                    } else {
                        v15 = (uint64_t)v22 - 1;
                        *(uint64_u *)v20 = v15;
                    }
                }
                *(ptr_u *)v20 = v19;
            }
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v24 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v24;
                if (v24 != NULL) {
                    v24->f0x20_32 = (v24->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            v15 = sub_14157ac90(v8 + 32, *(uint64_u *)a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        v25 = *(ptr_u *)a3;
        v26 = v25 == NULL;
        if (v26) {
            v15 = v6 * 3;
        } else {
            v27 = (v25->f0x20_32 + 1) & 0x8fbfffff;
            v25->f0x20_32 = v27;
            v15 = v27;
        }
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(ptr_u *)(v8 + 32) = v25;
        if (!v26) {
            v28 = v25->f0x20_32 + 1;
            v29 = v28 & 0x8fbfffff;
            v25->f0x20_32 = v29;
            if (((uint8_t)(uint64_t)v25 & 1) != 0 || (v28 & 0x3fffff) == 0) {
                v15 = v29;
            } else {
                v25->f0x20_32 = v29 - 1;
                v15 = sub_141543270(v25);
            }
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return v15;
}
