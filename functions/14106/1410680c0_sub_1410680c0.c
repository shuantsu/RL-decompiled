/* sub_1410680c0 @ 0x1410680c0
 * 264 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1410680c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410680c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410680c0_3) == 22, "");

struct s_1410680c0_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410680c0_1) == 16, "");

struct s_1410680c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410680c0_0) == 12, "");

// 0x1410680c0 sub_1410680c0 (264 bytes)
// likely: the result (heuristic)
struct s_1410680c0_0 *sub_1410680c0(struct s_1410680c0_0 *a1, struct s_1410680c0_1 *a2, uint32_t a3, struct s_1410680c0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17;
    uint16_t v2;
    double v3, v9;
    uint8_t v12;
    int64_t v13;

    v1 = a4->f0x4_32;
    a1->f0x8_32 = a3;
    v2 = a4->f0x14_16;
    v3 = (double)(int64_t)(uint64_t)a3 * a2->f0x8_f64 + a2->f0x0_f64;
    v4 = f64_to_i64_trunc(v3);
    v5 = v4 - v1;
    a1->f0x4_32 = v5;
    if (v2 == 1) {
        v6 = a4->f0x8_32;
        v7 = v4 <= v6 ? v5 : v6 - v1;
        v8 = v7 + v1;
        a4->f0x4_32 = v8;
        if (v8 >= a4->f0x8_32) {
            a1->f0x0_32 = 17;
            v9 = v3;
            v10 = v7;
            goto L_b7;
        }
        v11 = (uint32_t)(v7 == 0) + 45;
        v12 = 0;
        v13 = v8;
        v10 = v7;
    } else {
        v14 = a4->f0x10_32 + 1;
        v15 = v4 <= v14 ? v5 : v14 - v1;
        v16 = v15 + v1;
        a4->f0x4_32 = v16;
        v11 = (uint32_t)(v15 == 0) + 45;
        if (v16 <= a4->f0x10_32) {
            v12 = 0;
            v13 = v16;
            v10 = v15;
        } else {
            v17 = a4->f0xc_32;
            a4->f0x4_32 = v17;
            if (v2 >= 2) {
                a4->f0x14_16 = v2 - 1;
            }
            v12 = 1;
            v13 = v17;
            v10 = v15;
        }
    }
    a1->f0x0_32 = v11;
    if (v12 == 0) {
        v9 = v3;
    } else {
        v9 = (double)v13;
    }
L_b7:
    a2->f0x0_f64 = v9;
    if (v10 != a1->f0x4_32) {
        a1->f0x4_32 = v10;
        a1->f0x8_32 = f64_to_i64_trunc((double)(int64_t)(uint64_t)v10 / a2->f0x8_f64);
    }
    return a1;
}
