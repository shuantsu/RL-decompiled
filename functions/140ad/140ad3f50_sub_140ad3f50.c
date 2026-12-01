/* sub_140ad3f50 @ 0x140ad3f50
 * 494 bytes, 30 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad3f9a sub_1409012e0
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ad3f50(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad3f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140ad3f50_32 * */
    uint8_t _pad_0x288[264];
    uint64_t f0x390_64;
    uint64_t f0x398_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f50_1) == 928, "");

struct s_140ad3f50_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f50_3) == 12, "");

struct s_140ad3f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f50_32) == 312, "");

struct s_140ad3f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[168];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f50_33) == 204, "");

struct s_140ad3f50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f50_34) == 12, "");

// 0x140ad3f50 sub_140ad3f50 (494 bytes)
// likely: the result (heuristic)
int32_t sub_140ad3f50(uint64_t a1, struct s_140ad3f50_1 *a2, uint32_t a3, struct s_140ad3f50_3 *a4, uint64_t a5)
{
    struct s_140ad3f50_33 *v1;
    struct s_140ad3f50_34 *v2;
    int32_t v3, v4, v5, v7, v11, v16;
    void *v6, *v9, *v14, *v15, *v18, *v19, *v24;
    uint16_t v8;
    int64_t v10, v22;
    uint64_t v12, v13, v17, v20, v21, v23;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)*(uint64_u *)(a2->f0x280_64 + 304);
    sub_1409012e0(v1, a3, &local_38, &shadow_1, &local_34);
    v2 = (struct s_140ad3f50_34 *)a5;
    v3 = local_38;
    v4 = v2->f0x8_32;
    if (v4 >= 1) {
        v5 = v1->f0x8_32;
        if (v5 >= 1) {
            v6 = (void *)v1->f0x0_64;
            v7 = 0;
            do {
                if (*(uint16_u *)(v6 + 2) != (uint32_t)v3) goto continue_140ad4004;
                v8 = *(uint16_u *)v6;
                v9 = (void *)v2->f0x0_64;
                v10 = 0;
                while (*(uint32_u *)v9 != v8) {
                    v10 = v10 + 1;
                    if (v10 >= v4) {
                        return 0;
                    }
                    v9 = v9 + 4;
                }
            continue_140ad4004:
                v11 = v7 + 1;
                v6 = v6 + 16;
                v7 = v11;
            } while (v7 < v5);
        }
    }
    v12 = v1->f0x10_64 + (int64_t)v3 * 72;
    if (local_34 == 0) {
        v13 = *(uint8_t *)(*(uint64_u *)(v12 + 40) + ((uint64_t)*(uint8_t *)((*(uint32_u *)v12 + shadow_1) * v1->f0xc8_32 + v1->f0xc0_64 + 8) << 1));
        if (a2->f0x390_64 != 0) {
            v13 = *(uint8_t *)(a2->f0x398_64 + (v13 << 2));
        }
        v14 = (void *)a4->f0x0_64;
        v15 = v14 + ((int64_t)(int32_t)a4->f0x8_32 << 2);
        for (;;) {
            if ((uint64_t)v14 >= (uint64_t)v15) {
                return 0;
            }
            if (*(uint32_u *)v14 == (uint8_t)v13) {
                return (uint32_t)((uint32_t)(((uint64_t)v14 - a4->f0x0_64) >> 2) != -1);
            }
            v14 = v14 + 4;
        }
    }
    v16 = *(uint32_u *)(v12 + 64);
    v17 = (*(uint32_u *)(v12 + 56) + *(uint32_u *)v12 + shadow_1) * v1->f0xc8_32 + v1->f0xc0_64;
    if (v16 < 1) {
        return 0;
    }
    v18 = *(ptr_u *)(v12 + 40);
    v19 = (void *)a4->f0x0_64;
    v20 = a2->f0x390_64;
    v21 = (uint64_t)v19 + ((int64_t)(int32_t)a4->f0x8_32 << 2);
    v22 = 0;
    for (;;) {
        v23 = *(uint8_t *)(v18 + ((uint64_t)*(uint8_t *)(v17 + v22 + 8) << 1));
        if (v20 != 0) {
            v23 = *(uint8_t *)(a2->f0x398_64 + (v23 << 2));
        }
        for (v24 = (uint64_t)v19; (uint64_t)v24 < v21; v24 = (uint64_t)v24 + 4) {
            if (*(uint32_u *)v24 != (uint8_t)v23) continue;
            if ((uint32_t)(((uint64_t)v24 - (uint64_t)v19) >> 2) == -1) break;
            return 1;
        }
        v22 = v22 + 1;
        if (v22 >= v16) {
            return 0;
        }
    }
}
