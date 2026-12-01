/* sub_140f74e10 @ 0x140f74e10
 * 98 bytes, 10 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f74e10(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f74e10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74e10_1) == 16, "");

// 0x140f74e10 sub_140f74e10 (98 bytes)
// likely: the result (heuristic)
int8_t sub_140f74e10(void *a1, struct s_140f74e10_1 *a2, uint16_t a3)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;
    int32_t v6;

    v1 = a1 - *(int32_u *)a1;
    if (a3 >= *(uint16_u *)v1) {
        return 1;
    }
    v2 = *(uint16_u *)(v1 + a3);
    if (v2 == 0) {
        return 1;
    }
    v3 = a2->f0x0_64;
    v4 = v2 - v3 + (uint64_t)a1;
    if (((uint8_t)v4 & 3) != 0) {
        return 0;
    }
    v5 = a2->f0x8_64;
    if (v5 < 5) {
        return 0;
    }
    if (v4 <= v5 - 4) {
        v6 = *(uint32_u *)(v3 + v4);
        if (v6 >= 0) {
            if (v4 + (uint32_t)v6 <= v5 - 1 && v6 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
