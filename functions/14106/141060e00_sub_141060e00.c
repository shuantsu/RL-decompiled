/* sub_141060e00 @ 0x141060e00
 * 41 bytes, 6 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141060e00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060e00_0) == 16, "");

// 0x141060e00 sub_141060e00 (41 bytes)
// likely: the result (heuristic)
int8_t sub_141060e00(struct s_141060e00_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + 380) & 7;
    if (v2 != 1) {
        if (v2 != 2 && (*(uint8_t *)(v1 + 381) & 2) != 0) {
            return 1;
        }
    }
    return 0;
}
