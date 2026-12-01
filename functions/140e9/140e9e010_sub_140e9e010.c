/* sub_140e9e010 @ 0x140e9e010
 * 66 bytes, 6 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140e9e010(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9e010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e010_1) == 16, "");

// 0x140e9e010 sub_140e9e010 (66 bytes)
// likely: the result (heuristic)
int8_t sub_140e9e010(void *a1, struct s_140e9e010_1 *a2, uint16_t a3)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = a1 - *(int32_u *)a1;
    if (a3 >= *(uint16_u *)v1) {
        return 1;
    }
    v2 = *(uint16_u *)(v1 + a3);
    if (v2 != 0) {
        v3 = a2->f0x8_64;
        if (v3 >= 2) {
            if (v2 - a2->f0x0_64 + (uint64_t)a1 <= v3 - 1) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
