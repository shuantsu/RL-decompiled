/* class_1420a0d28::vf3 @ 0x1418ec800
 * name: class_1420a0d28::vf3 (vtable); C name class_1420a0d28__vf3
 * 181 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec83f sub_141794510
 *   0x1418ec84e sub_14177bf90
 *   0x1418ec88b sub_1418e9a30
 *   0x1418ec89e sub_1418ed430
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0d28 (slot 3, overrides class_1420a0bf0::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i8@rax class_1420a0d28__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x2c_32, f0x30_64, f0xa8_32, f0xb0_64, f0xf0_32, f0xf4_8, f0xf5_8 */

struct s_1418ec800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec800_1) == 63, "");

struct s_141794510_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ec800 class_1420a0d28__vf3 (181 bytes)
// likely: the result (heuristic)
int8_t class_1420a0d28__vf3(struct class_1420a0d28 *this, struct s_1418ec800_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t v5;

    this->f0xf5_8 = 1;
    v1 = a2->f0x3c_16;
    if (v1 < this->f0xa8_32) {
        v2 = *(uint32_u *)(this->f0xb0_64 + ((uint64_t)v1 << 2));
        if (v2 != -1) {
            sub_141794510(this->f0x30_64, v2);
        }
    }
    v3 = sub_14177bf90((void *)this + 216, a2);
    v4 = this->f0xf0_32;
    if ((uint32_t)v3 < v4) {
        this->f0xf0_32 = v4 - 1;
    }
    v5 = a2->f0x3e_8;
    this->f0xf4_8 = 1;
    sub_1418e9a30((void *)this + 8, a2, v5 != 2 ? (uint64_t)sub_1418ed6e0 : 0, this) /* likely */;
    this->f0x2c_32 = this->f0x2c_32 + 1;
    if (this->f0xc_32 + this->f0x8_32 == 0) {
        sub_1418ed430(this);
    }
    return 1;
}
