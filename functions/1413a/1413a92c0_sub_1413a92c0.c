/* sub_1413a92c0 @ 0x1413a92c0
 * 160 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413a92c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a92c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a92c0_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a92c0_1) == 40, "");

// 0x1413a92c0 sub_1413a92c0 (160 bytes)
// likely: the result (heuristic)
struct s_1413a92c0_1 *sub_1413a92c0(uint64_t a1, struct s_1413a92c0_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v8;
    uint8_t v2;
    struct s_1413a92c0_1 *v3;
    void *v4;
    uint32_t v7;

    v1 = a5;
    if (a2 == NULL) {
        return NULL;
    }
    v2 = a4 & 0x3f;
    v3 = a2;
    do {
        v4 = (void *)(((uint64_t)v3 + v1) & ~v1);
        if (v4 != v3) {
            v5 = (uint64_t)v4 - (uint64_t)v3;
            while (v5 <= 31) {
                v6 = v1 + 1;
                v4 = v4 + v6;
                v5 = v5 + v6;
                if (v5 == 0) break;
            }
        }
        v7 = v3->f0x18_32;
        if (v7 < 65) {
            v8 = v7;
        } else {
            v8 = v3->f0x20_64;
        }
        if ((uint64_t)v4 + shl64(a3, v2) <= shl64(v8, v2) + (uint64_t)v3) {
            return v3;
        }
        v3 = (struct s_1413a92c0_1 *)v3->f0x8_64;
    } while (v3 != a2);
    return NULL;
}
