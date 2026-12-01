/* class_142011920::vf2 @ 0x1413e1880
 * name: class_142011920::vf2 (vtable); C name class_142011920__vf2
 * 174 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e18d0 sub_1413c5b40
 *   0x1413e18fd sub_1413e2bd0
 *   0x1413e1914 sub_14141ce30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011920 (slot 2, overrides class_142014750::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf2(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x52_16 */

struct s_1413e1880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1880_1) == 12, "");

struct s_1413e1880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1880_32) == 84, "");

// 0x1413e1880 class_142011920__vf2 (174 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf2(struct class_142011920 *this, struct s_1413e1880_1 *a2, uint16_t a3)
{
    uint32_t v1, v2, v4;
    bool v3;

    v1 = this->f0x52_16;
    v2 = ((*(uint16_u *)(this->f0x38_64 + 82) | ((v1 & 0x20) << 1)) & 0xc0) | (v1 & 0xffffffbf);
    v3 = a2 == NULL;
    if (v3) {
        v4 = v2;
    } else {
        if (sub_1413c5b40((void *)a2 + 64, 2) == 0) {
            v4 = v2;
        } else {
            v4 = v2 | 0x80;
        }
        if (((uint8_t)(a2->f0xa_16 >> 9) & 1) != 0) {
            v4 = v4 | 0x200;
        }
    }
    if (v4 != this->f0x52_16) {
        this->f0x52_16 = v4;
        sub_1413e2bd0(this);
    }
    if (!v3) {
        sub_14141ce30(this, a2, a3, 1);
    }
    return;
}
