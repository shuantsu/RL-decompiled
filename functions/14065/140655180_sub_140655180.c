/* sub_140655180 @ 0x140655180
 * 259 bytes, 34 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140655180(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655180_0) == 48, "");

// 0x140655180 sub_140655180 (259 bytes)
// likely: that there is no result (heuristic)
void sub_140655180(struct s_140655180_0 *a1, uint32_t a2)
{
    uint8_t v1, v2, v3, v4;

    v1 = a1->f0x2d_8;
    v2 = a1->f0x2e_8;
    v3 = a1->f0x2f_8;
    v4 = a1->f0x2c_8;
    if (a2 == 0) {
        return;
    }
    if (a2 != 1) {
        if (a2 == 2) {
            return;
        }
        if (a2 == 3) {
            return;
        }
        if (a2 == 4) {
            return;
        }
        return;
    }
    return;
}
