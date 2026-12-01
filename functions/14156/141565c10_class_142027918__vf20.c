/* class_142027918::vf20 @ 0x141565c10
 * name: class_142027918::vf20 (vtable); C name class_142027918__vf20
 * 165 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565c33 (indirect)
 *   0x141565c6a sub_14162f430
 *   0x141565c89 sub_141578580
 *   0x141565ca5 sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027918 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x142027918 vtable_142027918 [code]
 * interface:
 *   signature: void class_142027918__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027918; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

struct s_141578580_1; /* likely: accessed elsewhere (types.h) */

struct s_141565c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141565c10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565c10_32) == 136, "");

struct s_141565c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565c10_33) == 177, "");

// 0x141565c10 class_142027918__vf20 (165 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_142027918__vf20(struct class_142027918 *this, uint64_t a2, struct s_141578580_1 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;

    this->vt->vf21(this, a2, a4, a5, 0) /* likely */;
    if (*(uint8_t *)(*(uint64_u *)(this->f0x28_64 + 128) + 176) != 0) {
        return;
    }
    this->f0x20_32 = (this->f0x20_32 + 1) & 0x8fbfffff;
    sub_14162f430(*(uint64_u *)(this->f0x28_64 + 128), 1);
    if (*(uint8_t *)(*(uint64_u *)(this->f0x28_64 + 128) + 176) == 0) {
        sub_141578580(this, a3);
    }
    if (((uint8_t)(uint64_t)this & 1) == 0) {
        v1 = this->f0x20_32;
        if ((v1 & 0x3fffff) != 0) {
            this->f0x20_32 = v1 - 1;
            sub_141543270(this);
        }
    }
    return;
}
