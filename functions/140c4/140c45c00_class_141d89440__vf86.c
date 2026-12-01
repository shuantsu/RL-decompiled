/* class_141d89440::vf86 @ 0x140c45c00
 * name: class_141d89440::vf86 (vtable); C name class_141d89440__vf86
 * 329 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c45c92 (indirect)
 *   0x140c45ca7 sub_140c30f20
 *   0x140c45cea sub_140c40370
 *   0x140c45d13 sub_140467610
 *   0x140c45d23 sub_140c46840
 *   0x140c45d33 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141d89440 (slot 86, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 86 of 0x141d89440 vtable_141d89440 [code]
 *   slot 86 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 86 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i64@rax class_141d89440__vf86(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf89 at 0x140c445a4, through class_141d89440::vf86
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x128_8, f0x140_32, f0x144_32, f0x148_64 */

struct s_140c45c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45c00_32) == 24, "");

struct s_140c45c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45c00_33) == 180, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c45c00 class_141d89440__vf86 (329 bytes)
// likely: the result (heuristic)
uint64_t class_141d89440__vf86(struct class_141d89440 *this, float a2)
{
    struct s_140c45c00_32 *v1;
    void *v2;
    int64_t v3;
    float v4;
    struct s_140c45c00_33 *v5;
    uint8_t local_278[48];
    uint32_t local_248;
    uint8_t local_240[16];
    uint8_t local_228[512];

    v1 = (struct s_140c45c00_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_278);
    if (this->f0x128_8 == 0) {
        return (uint64_t)v1;
    }
    if (this->f0x148_64 == 0) {
        return (uint64_t)v1;
    }
    for (;;) {
        v1 = (struct s_140c45c00_32 *)this->f0x148_64;
        local_248 = 0;
        v2 = (void *)v1->f0x10_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            *(uint128_u *)local_240 = 0;
            *(uint16_u *)local_240 = 2;
            v1 = (struct s_140c45c00_32 *)VCALL(v2, 14)(v2, local_228, 512, &local_248, local_240) /* likely */;
            v3 = local_248;
        }
        if ((int32_t)v3 >= 1) goto continue_140c45c9f;
        if (this->f0x128_8 != 2) break;
        v4 = this->f0x140_f32 - a2;
        this->f0x140_f32 = v4;
        if (!(0.0f >= v4)) break;
        sub_140c40370(this);
        v5 = (struct s_140c45c00_33 *)this->f0x70_64;
        if (v5 != NULL) {
            v5->f0xb0_32 = v5->f0xb0_32 & 0xfffffffb;
        }
        local_248 = 1;
        v1 = (struct s_140c45c00_32 *)sub_140c46840(this, sub_140467610(local_240, (void *)this + 264), &local_248) /* likely */;
        break;
    continue_140c45c9f:
        sub_140c30f20(this, local_228, v3);
        this->f0x140_32 = this->f0x144_32;
    }
    return (uint64_t)v1;
}
