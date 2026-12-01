/* class_141eb2d40::vf4 @ 0x140f6adf0
 * name: class_141eb2d40::vf4 (vtable); C name class_141eb2d40__vf4
 * 98 bytes, 8 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141eb2d40 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141eb2d40 vtable_141eb2d40 [code]
 * interface:
 *   signature: v128@xmm0 class_141eb2d40__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2d40; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_32, f0x40_8 */

struct s_140f6adf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_140f6adf0_33 * */
    uint8_t _pad_0x418[1000];
    uint64_t f0x800_64; /* struct s_140f6adf0_34 * */
    uint8_t _pad_0x808[16];
    uint8_t f0x818_8;
    uint8_t _pad_0x819[3];
    uint32_t f0x81c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6adf0_32) == 2080, "");

struct s_140f6adf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6adf0_33) == 697, "");

struct s_140f6adf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6adf0_34) == 292, "");

// 0x140f6adf0 class_141eb2d40__vf4 (98 bytes)
// likely: the result (heuristic)
uint128_t class_141eb2d40__vf4(struct class_141eb2d40 *this)
{
    struct s_140f6adf0_32 *v1;
    struct s_140f6adf0_33 *v2;
    uint32_t v3, v4;

    if ((this->f0x40_8 & 1) != 0) {
        this->f0x30_32 = 0;
        return 0;
    }
    v1 = (struct s_140f6adf0_32 *)this->f0x18_64;
    v2 = (struct s_140f6adf0_33 *)v1->f0x410_64;
    if (v2 != NULL && (v2->f0x2b8_8 & 0x40) != 0) {
        this->f0x30_32 = 0x3f800000;
        return 0x3f800000;
    }
    if ((v1->f0x818_8 & 1) == 0) {
        v3 = v1->f0x81c_32;
        this->f0x30_32 = v3;
        return v3;
    }
    v4 = *(uint32_u *)(v1->f0x800_64 + 288);
    this->f0x30_32 = v4;
    return v4;
}
