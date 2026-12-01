/* class_141d57408::vf78 @ 0x140b65ad0
 * name: class_141d57408::vf78 (vtable); C name class_141d57408__vf78
 * 63 bytes, 9 blocks, 21 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d57408 (slot 78, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 78 of 0x141d57408 vtable_141d57408 [code]
 *   slot 78 of 0x141d57e98 vtable_141d57e98 [code]
 *   slot 78 of 0x141d594d0 vtable_141d594d0 [code]
 *   slot 78 of 0x141e6da20 vtable_141e6da20 [code]
 * interface:
 *   signature: void class_141d57408__vf78(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d57408; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140b65ad0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65ad0_32) == 24, "");

// 0x140b65ad0 class_141d57408__vf78 (63 bytes)
// likely: that there is no result (heuristic)
void class_141d57408__vf78(struct class_141d57408 *this, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    struct s_140b65ad0_32 *v2;
    int64_t v3;

    v1 = this->f0x78_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_140b65ad0_32 *)this->f0x70_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = (void *)v2 + 32;
    }
    if (v2 != NULL) {
        if (v2->f0x8_8 == 1) {
            v2->f0x10_64 = 0;
            v2->f0x8_8 = 1;
            v2->f0xc_32 = a3;
        }
    }
    return;
}
