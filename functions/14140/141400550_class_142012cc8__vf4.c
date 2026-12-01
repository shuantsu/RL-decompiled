/* class_142012cc8::vf4 @ 0x141400550
 * name: class_142012cc8::vf4 (vtable); C name class_142012cc8__vf4
 * 196 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * class: class_142012cc8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: f32@xmm0 class_142012cc8__vf4(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_141400550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400550_32) == 20, "");

// 0x141400550 class_142012cc8__vf4 (196 bytes)
// likely: the result (heuristic)
float class_142012cc8__vf4(struct class_142012cc8 *this, uint16_t a2, uint16_t a3)
{
    uint64_t rbx; // = rbx at entry
    void *v1, *v7;
    uint64_t v2, v3;
    int64_t v4, v6;
    struct s_141400550_32 *v5;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_1_2; // in the caller's frame: entry sp + 18

    shadow_0 = rbx;
    v1 = (void *)this->f0x80_64;
    shadow_1_2 = a3;
    shadow_1 = a2;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = 4;
    v3 = 5381;
    do {
        v3 = *(uint8_t *)(ret_addr + v2 + 15) + v3 * 0x1003f;
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = *(uint64_u *)(v1 + 8) & v3;
    v5 = v1 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != (uint64_t)v4) {
        return 0.0f;
    }
    v6 = v4;
    for (; v5->f0x8_64 != (uint64_t)v4 || v5->f0x10_16 != a2 || v5->f0x12_16 != a3; v5 = (uint64_t)v1 + ((v6 + ((v6 + 1) << 1)) << 3)) {
        v6 = v5->f0x0_64;
        if (v6 == -1) {
            return 0.0f;
        }
    }
    if (v6 >= 0) {
        v7 = v1 + ((v6 + ((v6 + 2) << 1)) << 3);
        if (v7 != NULL) {
            return *(float_u *)(v7 + 4);
        }
    }
    return 0.0f;
}
