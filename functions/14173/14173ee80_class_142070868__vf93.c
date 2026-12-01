/* class_142070868::vf93 @ 0x14173ee80
 * name: class_142070868::vf93 (vtable); C name class_142070868__vf93
 * 103 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173eeda (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070868 (slot 93, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 93 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_142070868__vf93(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14173ee80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ee80_32) == 24, "");

// 0x14173ee80 class_142070868__vf93 (103 bytes)
// likely: the result (heuristic)
int8_t class_142070868__vf93(struct class_142070868 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint8_t local_18;
    uint8_t local_17;
    uint16_t local_16;

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    if (*(uint8_t *)(v1 + (uint64_t)*(uint8_t *)(v1 + a3 + 0x4314) * 96 + 0x3d60) != 0) {
        v2 = (void *)(uint64_t)this->vt;
        local_28 = 0x4000;
        local_20 = 9;
        local_1c = 0;
        local_18 = 0;
        local_16 = 0;
        local_17 = a3;
        ((struct class_142070868_vtbl *)v2)->vf101(this, &local_28) /* likely */;
    }
    return 1;
}
