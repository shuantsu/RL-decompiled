/* sub_141833ac0 @ 0x141833ac0
 * 98 bytes, 16 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_141833ac0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141833ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833ac0_0) == 44, "");

// 0x141833ac0 sub_141833ac0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141833ac0(struct s_141833ac0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        if (a1->f0x10_64 == v1) {
            return 1;
        }
        if (v1 == 0) goto L_141833ae6;
    }
    if (a1->f0x20_32 == 0) {
        return 2;
    }
L_141833ae6:
    if (a1->f0x10_64 != 0 && a1->f0x24_32 == 0) {
        return 3;
    }
    v2 = a1->f0x18_64 == 0;
    if (v2) {
        return 0;
    }
    if (a1->f0x28_32 == 0) {
        return 4;
    }
    if (!v2 && a1->f0x4_32 == 0) {
        return 5;
    }
    return 0;
}
