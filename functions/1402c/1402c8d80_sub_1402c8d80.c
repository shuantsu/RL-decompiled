/* sub_1402c8d80 @ 0x1402c8d80
 * 448 bytes, 19 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c8e34 sub_1402c7060
 *   0x1402c8e49 sub_1402c7060
 *   0x1402c8e73 sub_1402c7060
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402c8d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c8d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8d80_0) == 120, "");

struct s_1402c8d80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8d80_2) == 24, "");

struct s_1402c8d80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8d80_1) == 37, "");

struct s_1402c8d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8d80_32) == 16, "");

struct s_1402c8d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8d80_33) == 16, "");

struct s_1402c8d80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8d80_34) == 16, "");

// 0x1402c8d80 sub_1402c8d80 (448 bytes)
// likely: the result (heuristic)
struct s_1402c8d80_1 *sub_1402c8d80(struct s_1402c8d80_0 *a1, struct s_1402c8d80_1 *a2, struct s_1402c8d80_2 *a3)
{
    int64_t v1, v9;
    uint64_t v2, v5, v6, v8, v13, v14, v15;
    struct s_1402c8d80_32 *v3;
    struct s_1402c8d80_33 *v4;
    struct s_1402c8d80_34 *v7;
    uint32_t v10, v11;
    void *v12;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if ((int32_t)a1->f0x74_32 >= 0) {
        v1 = (int32_t)a1->f0x70_32 * a3->f0x10_64 + (int32_t)a1->f0x6c_32 * a3->f0x8_64 + (int32_t)a1->f0x68_32 * a3->f0x0_64;
        if (v1 < 1) {
            if (v1 > -1) {
                a2->f0x20_32 = 0;
                v1 = 0;
                v2 = 0;
            } else {
                v1 = -v1;
                a2->f0x20_32 = 0xffffffff;
                v2 = v1 >> 63;
            }
        } else {
            a2->f0x20_32 = 1;
            v2 = v1 >> 63;
        }
        a2->f0x0_64 = v1;
        a2->f0x8_64 = v2;
        a2->f0x10_64 = 1;
        a2->f0x18_64 = 0;
        a2->f0x24_8 = 1;
        return a2;
    }
    v3 = (struct s_1402c8d80_32 *)sub_1402c7060((void *)a1 + 40, local_38, a3->f0x0_64);
    v4 = (struct s_1402c8d80_33 *)sub_1402c7060((void *)a1 + 56, local_28, a3->f0x8_64);
    v5 = v4->f0x0_64 + v3->f0x0_64;
    v6 = v3->f0x8_64 + (v4->f0x8_64 + (v5 < v3->f0x0_64));
    v7 = (struct s_1402c8d80_34 *)sub_1402c7060((void *)a1 + 72, local_18, a3->f0x10_64);
    v8 = v7->f0x0_64 + v5;
    v9 = v7->f0x8_64 + (v8 < v5) + v6;
    if (v9 > -1) {
        if (v9 != 0 || v8 != 0) {
            v10 = 1;
            v11 = 1;
        } else {
            v10 = 0;
            v11 = 0;
        }
        a2->f0x20_32 = v10;
        v12 = (void *)a2 + 32;
        v13 = 0;
    } else {
        a2->f0x20_32 = 0xffffffff;
        v9 = ~v9 + (uint64_t)(v8 == 0);
        v11 = 0xffffffff;
        v12 = (void *)a2 + 32;
        v13 = 0;
        v8 = -v8;
    }
    a2->f0x0_64 = v8;
    a2->f0x8_64 = v9;
    if ((int64_t)a1->f0x60_64 > -1) {
        *(uint128_u *)&a2->f0x10_64 = *(uint128_u *)&a1->f0x58_64;
    } else {
        *(uint32_u *)v12 = -v11;
        v14 = a1->f0x58_64;
        v15 = ((v13 & 0xffffffffffffff00) | (uint8_t)(v14 == 0)) + ~a1->f0x60_64;
        a2->f0x10_64 = -v14;
        a2->f0x18_64 = v15;
    }
    a2->f0x24_8 = 0;
    return a2;
}
