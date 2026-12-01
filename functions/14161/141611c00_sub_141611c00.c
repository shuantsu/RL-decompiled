/* sub_141611c00 @ 0x141611c00
 * 482 bytes, 32 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141611c55 sub_14166afb0
 *   0x141611d08 sub_14154f7e0
 *   0x141611db5 sub_141543270
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141611c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141611c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611c00_32) == 16, "");

struct s_141611c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611c00_33) == 36, "");

struct s_141611c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611c00_34) == 36, "");

struct s_141611c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611c00_35) == 36, "");

struct s_141611c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611c00_36) == 36, "");

// 0x141611c00 sub_141611c00 (482 bytes)
// likely: the result (heuristic)
uint64_t sub_141611c00(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141611c00_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15;
    void *v8, *v9, *v13, *v14, *v16, *v19;
    struct s_141611c00_35 *v17;
    uint32_t v18, v22, v25;
    struct s_141611c00_33 *v20, *v24;
    struct s_141611c00_36 *v21;
    struct s_141611c00_34 *v23;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14166afb0(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14166afb0(a1, a2, v4) /* likely */;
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
            v19 = v8 + 32;
            if (a3 != v19) {
                v20 = *(ptr_u *)a3;
                if (v20 != NULL) {
                    v20->f0x20_32 = (v20->f0x20_32 + 1) & 0x8fbfffff;
                }
                v21 = *(ptr_u *)v19;
                if (v21 != NULL) {
                    if (((uint8_t)(uint64_t)v21 & 1) == 0) {
                        v22 = v21->f0x20_32;
                        if ((v22 & 0x3fffff) != 0) {
                            v21->f0x20_32 = v22 - 1;
                            sub_141543270(v21);
                        }
                    } else {
                        *(ptr_u *)v19 = (void *)v21 - 1;
                    }
                }
                v15 = *(uint64_u *)a3;
                *(uint64_u *)v19 = v15;
            }
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v23 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v23;
                if (v23 != NULL) {
                    v23->f0x20_32 = (v23->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            v15 = sub_14154f7e0(v8 + 32, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v24 = *(ptr_u *)a3;
        *(ptr_u *)(v8 + 32) = v24;
        if (v24 == NULL) {
            v15 = v6 * 3;
        } else {
            v25 = (v24->f0x20_32 + 1) & 0x8fbfffff;
            v24->f0x20_32 = v25;
            v15 = v25;
        }
    }
    *(uint64_u *)(v8 + 24) = v6;
    return v15;
}
