/* sub_1415707d0 @ 0x1415707d0
 * 443 bytes, 29 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570812 sub_1413750f0
 *   0x1415708fb (indirect)
 *   0x14157091a sub_141577d60
 *   0x14157096a sub_141543270
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415707d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415707d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415707d0_36 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415707d0_32 * */
    uint8_t _pad_0x48[128];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_0) == 216, "");

struct s_1415707d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_2) == 64, "");

struct s_1415707d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_32) == 16, "");

struct s_1415707d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_33) == 24, "");

struct s_1415707d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415707d0_35 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_34) == 16, "");

struct s_1415707d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_35) == 24, "");

struct s_1415707d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_36) == 136, "");

struct s_1415707d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415707d0_37) == 36, "");

// 0x1415707d0 sub_1415707d0 (443 bytes)
// likely: the result (heuristic)
void *sub_1415707d0(struct s_1415707d0_0 *a1, void *a2, struct s_1415707d0_2 *a3)
{
    void *v1, *v5, *v9, *v10, *v15;
    uint64_t v2, v3, v13, v16, v20;
    struct s_1415707d0_32 *v4;
    int64_t v6, v8;
    struct s_1415707d0_33 *v7;
    uint8_t v11, v12, v17;
    struct s_1415707d0_34 *v14;
    bool v18;
    struct s_1415707d0_37 *v19;
    uint32_t v21;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)*(uint64_u *)a2;
    if (a1->f0x40_64 == 0) {
        return NULL;
    }
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(v1 + v2) != 0);
    v3 = sub_1413750f0(v1, v2, 5381);
    v4 = (struct s_1415707d0_32 *)a1->f0x40_64;
    v5 = (void *)v4 + 16;
    v6 = v4->f0x8_64 & v3;
    v7 = v5 + (v6 << 5);
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) {
        return NULL;
    }
    v8 = v6;
    for (;;) {
        if (v7->f0x8_64 == (uint64_t)v6) {
            v9 = (void *)v7->f0x10_64;
            v10 = v9;
            do {
                v11 = *(uint8_t *)v10;
                v12 = *(uint8_t *)(v10 + ((uint64_t)v1 - (uint64_t)v9));
                if (v11 != v12) break;
                v10 = v10 + 1;
            } while (v12 != 0);
            if (v11 == v12) {
                if (v8 < 0) break;
                v13 = ((v8 + 1) << 5) + (uint64_t)v4;
                if (v13 == 0) break;
                v14 = *(ptr_u *)(v13 + 8);
                if (v14 == NULL) break;
                v15 = *(ptr_u *)a3->f0x38_64;
                v16 = *(uint64_u *)(v14->f0x0_64 + 16) - (uint64_t)v15;
                do {
                    v17 = *(uint8_t *)(v15 + v16);
                    v18 = *(uint8_t *)v15 != v17;
                    if (v18) break;
                    v15 = v15 + 1;
                } while (v17 != 0);
                if (v18) break;
                v19 = *(ptr_u *)((fn_t)v14->f0x8_64)(shadow_0, *(uint64_u *)(a1->f0x28_64 + 128), v16) /* likely */;
                sub_141577d60((void *)a1 + 200, (void *)a1 + 200, a1->f0xd0_64 + 1);
                v20 = a1->f0xc8_64 + ((a1->f0xd0_64 - 1) << 3);
                if (v20 != 0) {
                    *(ptr_u *)v20 = v19;
                    if (v19 == NULL) {
                        return (void *)v19;
                    }
                    v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                }
                if (v19 == NULL || ((uint8_t)(uint64_t)v19 & 1) != 0) {
                    return (void *)v19;
                }
                v21 = v19->f0x20_32;
                if ((v21 & 0x3fffff) == 0) {
                    return (void *)v19;
                }
                v19->f0x20_32 = v21 - 1;
                sub_141543270(v19);
                return (void *)v19;
            }
        }
        v8 = v7->f0x0_64;
        if (v8 == -1) break;
        v7 = v5 + (v8 << 5);
    }
    return NULL;
}
