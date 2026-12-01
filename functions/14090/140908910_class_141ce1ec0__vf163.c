/* class_141ce1ec0::vf163 @ 0x140908910
 * name: class_141ce1ec0::vf163 (vtable); C name class_141ce1ec0__vf163
 * 28 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce1ec0 (slot 163, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 163 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 163 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 163 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 163 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 163 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 163 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: i64@rax class_141ce1ec0__vf163(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_140908910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140908910_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908910_32) == 648, "");

struct s_140908910_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908910_16) == 528, "");

// 0x140908910 class_141ce1ec0__vf163 (28 bytes)
// likely: the result (heuristic)
uint64_t class_141ce1ec0__vf163(struct class_141ce1ec0 *this)
{
    struct s_140908910_16 *v1;

    v1 = *(ptr_u *)(this->f0x270_64 + 640);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x208_64;
}
