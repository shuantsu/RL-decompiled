/* class_141a62750::vf40 @ 0x1402bae70
 * name: class_141a62750::vf40 (vtable); C name class_141a62750__vf40
 * 115 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402baebe sub_1402c52e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf40(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf12 at 0x1402c2515, through class_141a62750::vf40
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

struct s_1402bae70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bae70_32) == 265, "");

// 0x1402bae70 class_141a62750__vf40 (115 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf40(struct class_141a62750 *this, uint128_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1402bae70_32 *v3;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x18_64);
        if (v3 == NULL) goto continue_b7;
        if ((v3->f0x108_8 & 2) != 0 && v3->f0xf4_32 != 2 && (v3->f0xe8_8 & 2) != 0) {
            sub_1402c52e0(v3, a2);
        }
    continue_b7:
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xc_32);
    return;
}
