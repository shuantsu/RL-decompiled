/* sub_140655100 @ 0x140655100
 * 116 bytes, 11 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140655100(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655100_0) == 45, "");

// 0x140655100 sub_140655100 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140655100(struct s_140655100_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = a1->f0x2c_8;
    if (a2 == 0) {
        return;
    }
    if (a2 != 1) {
        if (((v1 - 2) & 0xfd) != 0) {
            if (v1 != 3) {
                return;
            }
            return;
        }
    } else if (v1 != (uint8_t)a2 && v1 != 4) {
        return;
    }
    return;
}
