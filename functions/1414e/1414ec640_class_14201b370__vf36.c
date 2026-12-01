/* class_14201b370::vf36 @ 0x1414ec640
 * name: class_14201b370::vf36 (vtable); C name class_14201b370__vf36
 * 91 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ec65f (indirect)
 *   0x1414ec686 sub_1414e7b30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414ec640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ec640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec640_1) == 24, "");

struct s_1414ec640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec640_32) == 107, "");

struct s_1414e7b30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ec640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec640_33) == 28, "");

// 0x1414ec640 class_14201b370__vf36 (91 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf36(struct class_14201b370 *this, struct s_1414ec640_1 *a2)
{
    struct s_1414e7b30_1 *v1;

    if (((*(uint8_t *)(this->f0x20_64 + 106) >> 4) & 1) != 0) {
        return 0;
    }
    v1 = (struct s_1414e7b30_1 *)this->vt->vf30(this) /* likely */;
    sub_1414e7b30(a2, v1, 0, *(uint32_u *)(a2->f0x10_64 + 24), 0, 0, 0);
    return 1;
}
