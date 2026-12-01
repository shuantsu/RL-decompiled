/* sub_140006970 @ 0x140006970
 * 236 bytes, 22 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140006970(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140006970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006970_1) == 4, "");

struct s_140006970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2788];
    uint16_t f0xae4_16;
    uint8_t _pad_0xae6[2];
    uint16_t f0xae8_16;
    uint8_t _pad_0xaea[2];
    uint16_t f0xaec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006970_0) == 2798, "");

// 0x140006970 sub_140006970 (236 bytes)
// likely: the result (heuristic)
int32_t sub_140006970(struct s_140006970_0 *a1, struct s_140006970_1 *a2, int32_t a3)
{
    uint16_t v1, v12;
    uint32_t v2, v5, v8;
    int32_t v3, v6, v10;
    uint64_t v4, v9, v11, v13, v14;
    void *v7;

    v1 = a2->f0x2_16;
    if (v1 != 0) {
        v2 = 7;
        v3 = 4;
    } else {
        v2 = 138;
        v3 = 3;
    }
    v4 = a3;
    *(uint16_u *)((void *)a2 + (v4 << 2) + 6) = 0xffff;
    if (a3 < 0) {
        return v2;
    }
    v5 = 0;
    v6 = v1;
    v7 = (void *)a2 + 6;
    v8 = 0xffffffff;
    v9 = v4 + 1;
    do {
        v10 = v5 + 1;
        v11 = v6;
        v12 = *(uint16_u *)v7;
        if (v10 < (int32_t)v2 && (uint32_t)v6 == v12) {
            v5 = v10;
            goto continue_b20;
        }
        if (v10 >= v3) {
            if (v6 == 0) {
                if (v10 > 10) {
                    a1->f0xaec_16 = a1->f0xaec_16 + 1;
                } else {
                    a1->f0xae8_16 = a1->f0xae8_16 + 1;
                }
            } else {
                if ((uint32_t)v6 != v8) {
                    v13 = (uint64_t)a1 + (v11 << 2) + 2724;
                    *(uint16_u *)v13 = *(uint16_u *)v13 + 1;
                }
                a1->f0xae4_16 = a1->f0xae4_16 + 1;
            }
        } else {
            v14 = (uint64_t)a1 + (v11 << 2) + 2724;
            *(uint16_u *)v14 = *(uint16_u *)v14 + (uint16_t)v10;
        }
        v8 = v6;
        if (v12 != 0) {
            if ((uint32_t)v6 != v12) {
                v5 = 0;
                v2 = 7;
                v3 = 4;
            } else {
                v5 = 0;
                v2 = 6;
                v3 = 3;
            }
        } else {
            v5 = 0;
            v2 = 138;
            v3 = 3;
        }
    continue_b20:
        v6 = v12;
        v7 = v7 + 4;
        v9 = v9 - 1;
    } while (v9 != 0);
    return v2;
}
