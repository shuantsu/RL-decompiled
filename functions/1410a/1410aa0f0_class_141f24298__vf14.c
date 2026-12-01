/* class_141f24298::vf14 @ 0x1410aa0f0
 * name: class_141f24298::vf14 (vtable); C name class_141f24298__vf14
 * 53 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24298 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i64@rax class_141f24298__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f24298::vf4 at 0x1410aa75a, through class_141f24298::vf14 (vf14__purecall)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xd0_32, f0xd8_64, f0xe8_8, f0xf0_64 */

struct s_1410aa0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410aa0f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa0f0_32) == 16, "");

struct s_1410aa0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa0f0_33) == 28, "");

// 0x1410aa0f0 class_141f24298__vf14 (53 bytes)
// likely: the result (heuristic)
uint64_t class_141f24298__vf14(struct class_141f24298 *this)
{
    struct s_1410aa0f0_32 *v1;
    struct s_1410aa0f0_33 *v2;

    v1 = (struct s_1410aa0f0_32 *)this->f0xf0_64;
    if (v1 == NULL) {
        if (this->f0xd0_32 <= this->f0xe8_8) {
            return this->f0xa0_64;
        }
        v1 = (struct s_1410aa0f0_32 *)this->f0xd8_64;
    }
    v2 = (struct s_1410aa0f0_33 *)v1->f0x8_64;
    return v2->f0x18_32 + v2->f0x0_64;
}
