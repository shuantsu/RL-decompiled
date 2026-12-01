/* class_141a62750::vf19 @ 0x1402c2590
 * name: class_141a62750::vf19 (vtable); C name class_141a62750__vf19
 * 181 bytes, 15 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c25d9 sub_1402c2650
 *   0x1402c2622 sub_1402c2650
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf19(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely]
 *   summary: reads {rcx, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf12 at 0x1402c2545, through class_141a62750::vf19
 * virtual caller (likely): class_141a62750::vf12 at 0x1402c2553, through class_141a62750::vf19
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x13c_32, f0x148_64, f0x17a_8 */

struct s_1402c2590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2590_32) == 265, "");

struct s_1402c2590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2590_33) == 248, "");

// 0x1402c2590 class_141a62750__vf19 (181 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf19(struct class_141a62750 *this)
{
    uint64_t v1, v5;
    int32_t v2, v4, v6, v9;
    struct s_1402c2590_32 *v3;
    struct s_1402c2590_33 *v7;
    uint32_t v8;

    if (this->f0x17a_8 != 0) {
        if ((int32_t)this->f0xc_32 < 1) {
            return;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x18_64);
            if (v3 != NULL && (v3->f0x108_8 & 2) != 0) {
                sub_1402c2650(this, v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0xc_32);
        return;
    }
    if ((int32_t)this->f0x13c_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + this->f0x148_64);
        v8 = v7->f0xf4_32;
        if (v8 != 2 && v8 != 5) {
            sub_1402c2650(this, v7);
        }
        v9 = v6 + 1;
        v5 = v5 + 8;
        v6 = v9;
    } while (v6 < (int32_t)this->f0x13c_32);
    return;
}
