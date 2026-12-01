/* sub_1416af8a0 @ 0x1416af8a0
 * 185 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416af8a0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416af8a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af8a0_3) == 160, "");

// 0x1416af8a0 sub_1416af8a0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1416af8a0(int32_t a1, void *a2, int32_t a3, struct s_1416af8a0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6, *v8, *v9, *v10;
    int32_t v7, v11;

    v1 = a5;
    v2 = a3;
    v3 = (void *)(*(int32_u *)(a4->f0x10_64 + ((int64_t)a1 << 2)) + a4->f0x90_64);
    if (a3 <= -1) {
        return 0xffffffff;
    }
    v4 = (uint64_t)a2 + v2;
    if (v1 != 0) {
        if (v4 > a4->f0x98_64) {
            return 0xffffffff;
        }
        if (a3 < 1) {
            return (uint64_t)a2 - (uint64_t)a2;
        }
        v5 = (void *)a4->f0x40_64;
        v6 = a2;
        do {
            v7 = (uint32_t)v2 - 1;
            v8 = v6 + 1;
            if (*(uint8_t *)(v5 + *(uint8_t *)(v3 - (uint64_t)a2 + (uint64_t)v6)) != *(uint8_t *)(v5 + *(uint8_t *)v6)) {
                return 0xffffffff;
            }
            v6 = v8;
            v2 = (uint32_t)v7;
        } while (v7 > 0);
        return (uint64_t)v8 - (uint64_t)a2;
    }
    if (v4 > a4->f0x98_64) {
        return 0xffffffff;
    }
    if (a3 < 1) {
        v9 = a2;
    } else {
        v10 = a2;
        do {
            v9 = v10 + 1;
            v11 = (uint32_t)v2 - 1;
            if (*(uint8_t *)v3 != *(uint8_t *)v10) {
                return 0xffffffff;
            }
            v10 = v9;
            v3 = v3 + 1;
            v2 = (uint32_t)v11;
        } while (v11 > 0);
    }
    return (uint64_t)v9 - (uint64_t)a2;
}
