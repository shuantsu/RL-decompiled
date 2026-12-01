/* class_141ea2858::vf82 @ 0x140f24560
 * name: class_141ea2858::vf82 (vtable); C name class_141ea2858__vf82
 * 179 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f24582 sub_140effdd0
 *   0x140f245a0 sub_140effdd0
 *   0x140f245c0 sub_140f2e970
 *   0x140f245e1 sub_1403a9c70
 *   0x140f245f4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517060 g_142517060 read 8
 * class: class_141ea2858 (slot 82, overrides sub_140414cd0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea2858 vtable_141ea2858 [code]
 *   slot 82 of 0x141ea2af0 vtable_141ea2af0 [code]
 *   slot 82 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 82 of 0x141ea3070 vtable_141ea3070 [code]
 * interface:
 *   signature: i8@rax class_141ea2858__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea2090::vf81 at 0x140eee4a4, through class_141ea2090::vf82
 */
struct class_141ea2858; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc0_64, f0xc8_32 */

struct s_140effdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f24560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* struct s_140effdd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24560_32) == 1288, "");

// 0x140f24560 class_141ea2858__vf82 (179 bytes)
// likely: the result (heuristic)
int8_t class_141ea2858__vf82(struct class_141ea2858 *this)
{
    void *v1, *v4;
    struct s_140f24560_32 *v2;
    float v3;
    uint64_t v5, v6;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 280;
    if ((uint32_t)sub_140effdd0(this->f0x78_64, this->f0xc0_64, 0, v1) == 0) {
        return 0;
    }
    v2 = (struct s_140f24560_32 *)this->f0x78_64;
    sub_140effdd0(v2, v2->f0x500_64, 0, (void *)this + 208);
    v3 = this->f0xc8_f32;
    if (v3 > 0.0f) {
        sub_140f2e970(this->f0x78_64, v1, v3, 0.0f);
    }
    v4 = (void *)(uint64_t)this->vt;
    v5 = *(uint64_u *)&g_142517060;
    shadow_0 = 0;
    v6 = *(uint64_u *)(v4 + 536);
    ((fn_t)v6)(this, sub_1403a9c70(this, v5, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
