/* class_1420533e0::vf12 @ 0x1416534d0
 * name: class_1420533e0::vf12 (vtable); C name class_1420533e0__vf12
 * 58 bytes, 8 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf12(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1416534d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416534d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416534d0_32) == 40, "");

struct s_1416534d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416534d0_33) == 228, "");

// 0x1416534d0 class_1420533e0__vf12 (58 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf12(struct class_1420533e0 *this, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        v1 = 8;
    } else if (a2 == 1) {
        v1 = 16;
    } else if (a2 == 2) {
        v1 = 32;
    } else {
        v1 = 0;
    }
    *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 32) + 224) = (v1 & 0xfffffffb) | 8;
    return;
}
