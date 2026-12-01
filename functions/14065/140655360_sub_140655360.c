/* sub_140655360 @ 0x140655360
 * 206 bytes, 17 blocks, 62 instructions; found by Pointer (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140655360(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655360_0) == 56, "");

// 0x140655360 sub_140655360 (206 bytes)
// likely: the result (heuristic)
int32_t sub_140655360(struct s_140655360_0 *a1, int32_t a2)
{
    int32_t v1, v2;

    v1 = a2 / 3;
    v2 = a2 % 3;
    if (v1 == 0) {
        if (v2 != 0) {
            return v2 == 1 ? (uint32_t)20 : 24;
        }
        return 16;
    }
    if (v1 == 1) {
        if (v2 != 0) {
            return v2 == 1 ? (uint32_t)32 : 36;
        }
        return 28;
    }
    if (v1 == 2) {
        if (v2 != 0) {
            return v2 == 1 ? (uint32_t)44 : 48;
        }
        return 40;
    }
    if (v1 != 3) {
        return v1 * 3;
    }
    if (v2 != 0) {
        return v2 == 1 ? (uint32_t)56 : 60;
    }
    return 52;
}
