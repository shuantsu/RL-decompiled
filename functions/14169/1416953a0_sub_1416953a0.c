/* sub_1416953a0 @ 0x1416953a0
 * 420 bytes, 14 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416953a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416953a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416953a0_33 * */
    uint8_t _pad_0x98[464];
    uint64_t f0x268_64; /* struct s_1416953a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416953a0_0) == 624, "");

struct s_1416953a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416953a0_1) == 24, "");

struct s_1416953a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416953a0_32) == 56, "");

struct s_1416953a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416953a0_33) == 24, "");

// 0x1416953a0 sub_1416953a0 (420 bytes)
// likely: that there is no result (heuristic)
void sub_1416953a0(struct s_1416953a0_0 *a1, struct s_1416953a0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v15, *v18;
    uint64_t v9, v10, v11, v17, v20, v22, v23;
    int64_t v12, v14;
    uint32_t v13, v16, v19;
    uint16_t v21;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = *(ptr_u *)(a1->f0x268_64 + 48);
    v5 = a2->f0xc_32;
    v6 = a2->f0x10_32;
    v7 = a2->f0x14_32;
    if (v1 > v2) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = v1;
        v13 = ((int64_t)v1 << 3) + 4;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v14 = v1;
        do {
            if (v3 > v5) goto continue_b11;
            v15 = (void *)(*(uint64_u *)(v4 + (v12 << 3)) + ((((int64_t)v3 << 5) + v6) << 1));
            v16 = ((uint64_t)(uint32_t)v3 << 2) + 2;
            v17 = (uint32_t)(v5 - v3 + 1);
            do {
                if (v6 > v7) goto continue_b9;
                v18 = v15;
                v19 = ((int64_t)v6 << 3) + 4;
                v20 = (uint32_t)(v7 - v6 + 1);
                do {
                    v21 = *(uint16_u *)v18;
                    if (v21 != 0) {
                        v8 = v8 + (uint32_t)v21;
                        v9 = (uint32_t)v9 + v13 * v21;
                        v10 = (uint32_t)v10 + v16 * v21;
                        v11 = (uint32_t)v11 + v19 * v21;
                    }
                    v18 = v18 + 2;
                    v19 = v19 + 8;
                    v20 = v20 - 1;
                } while (v20 != 0);
            continue_b9:
                v15 = v15 + 64;
                v16 = v16 + 4;
                v17 = v17 - 1;
            } while (v17 != 0);
            v12 = v14;
        continue_b11:
            v12 = v12 + 1;
            v13 = v13 + 8;
            v14 = v12;
        } while (v14 <= v2);
    }
    v22 = a3;
    v23 = (uint32_t)(v8 >> 1);
    *(uint8_t *)(v22 + *(uint64_u *)a1->f0x90_64) = (int32_t)(v23 + v9) / v8;
    *(uint8_t *)(v22 + *(uint64_u *)(a1->f0x90_64 + 8)) = (int32_t)(v23 + v10) / v8;
    *(uint8_t *)(v22 + *(uint64_u *)(a1->f0x90_64 + 16)) = (int32_t)(v23 + v11) / v8;
    return;
}
