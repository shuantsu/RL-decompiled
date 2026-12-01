/* class_141d30540::vf46 @ 0x140ac08e0
 * name: class_141d30540::vf46 (vtable); C name class_141d30540__vf46
 * 122 bytes, 11 blocks, 39 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30540 (slot 46, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 46 of 0x141d30540 vtable_141d30540 [code]
 * interface:
 *   signature: i32@rax class_141d30540__vf46(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30540; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x34_32, f0x58_64, f0x60_64, f0x120_32, f0x128_32 */

struct s_140ac08e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140ac08e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac08e0_32) == 200, "");

struct s_140ac08e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac08e0_33) == 16, "");

// 0x140ac08e0 class_141d30540__vf46 (122 bytes)
// likely: the result (heuristic)
int32_t class_141d30540__vf46(struct class_141d30540 *this, uint32_t a2)
{
    struct s_140ac08e0_32 *v1;
    struct s_140ac08e0_33 *v2;
    uint32_t v3, v4, v5;

    if (a2 != 0) {
        v1 = (struct s_140ac08e0_32 *)this->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_140ac08e0_33 *)v1->f0xc0_64;
        if (v2 == NULL || v2->f0x8_64 == 0) {
            return 0;
        }
    }
    v3 = this->f0x128_32;
    if (this->f0x58_64 == 0) {
        v4 = 0;
    } else {
        v4 = v3 * this->f0x120_32;
    }
    v5 = v4 + ((this->f0x60_64 == 0 ? 0 : v3 << 1) + 408);
    if (this->f0x34_32 != 0) {
        return v3 * 84 + v5;
    }
    return v3 * 68 + v5;
}
