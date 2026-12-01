/* class_141f1c4b0::vf3 @ 0x141029a40
 * name: class_141f1c4b0::vf3 (vtable); C name class_141f1c4b0__vf3
 * 171 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029a71 sub_14104f7d0
 *   0x141029aa2 sub_14102d800
 *   0x141029aba sub_140fe08b0
 *   0x141029ac5 sub_14100f180
 *   0x141029ad6 sub_14104e500
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1c4b0 (slot 3, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 3 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 *   slot 3 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 3 of 0x141f1f458 vtable_141f1f458 [code]
 *   slot 3 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x118_32, f0x270_64, f0x2ac_32, f0x2fc_8 */

struct s_141029a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029a40_32) == 32, "");

// 0x141029a40 class_141f1c4b0__vf3 (171 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__vf3(struct class_141f1c4b0 *this, uint8_t a2)
{
    struct s_141029a40_32 *v1, *v2;
    void *v3;

    if ((this->f0x2fc_8 & 0x50) != 0) {
        return;
    }
    v1 = (struct s_141029a40_32 *)this->f0x270_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14104f7d0(v1) != 0 && v1->f0x1c_32 == 0) {
            return;
        }
    }
    this->f0x2fc_8 = this->f0x2fc_8 | 0x40;
    this->f0x2ac_32 = 0;
    this->f0x118_32 = 0;
    if (a2 == 0) {
        sub_14102d800(2, this);
    }
    v2 = (struct s_141029a40_32 *)this->f0x270_64;
    if (v2 != NULL) {
        sub_140fe08b0(*(uint64_u *)&g_142517c10, v2);
    }
    sub_14100f180((void *)this + 24, 1);
    v3 = (void *)this->f0x90_64;
    if (v3 != NULL) {
        sub_14104e500(v3);
    }
    return;
}
