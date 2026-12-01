/* sub_14178b170 @ 0x14178b170
 * 79 bytes, 17 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14178b170(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178b170_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b170_0) == 12, "");

// 0x14178b170 sub_14178b170 (79 bytes)
// likely: the result (heuristic)
int8_t sub_14178b170(struct s_14178b170_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    bool v2, v3;
    uint8_t v5;

    v1 = a1->f0x0_32;
    v2 = v1 != a2;
    if (!v2 && a1->f0x4_32 == a3) {
        return 0;
    }
    v3 = v1 != a3;
    if (!v3 && a1->f0x4_32 == a2) {
        return 0;
    }
    if ((!v2 && a1->f0x8_32 == a3) || (!v3 && a1->f0x8_32 == a2)) {
        return 1;
    }
    v4 = a1->f0x4_32;
    if (v4 == a2 && a1->f0x8_32 == a3) {
        return 2;
    }
    if (v4 != a3) {
        v5 = v4;
    } else {
        v5 = 2;
        if (a1->f0x8_32 == a2) {
            return v5;
        }
    }
    return 255;
}
