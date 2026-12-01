/* class_14202a188::vf19 @ 0x1415732b0
 * name: class_14202a188::vf19 (vtable); C name class_14202a188__vf19
 * 80 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415732ce (indirect)
 *   0x1415732ed sub_14162f430
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a188 (slot 19, overrides sub_1403d28d0) [likely]
 * vtable slots:
 *   slot 19 of 0x14202a188 vtable_14202a188 [code]
 * interface:
 *   signature: i64@rax class_14202a188__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a188; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_8 */

struct s_1415732b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415732b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415732b0_32) == 136, "");

struct s_1415732b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415732b0_33) == 177, "");

// 0x1415732b0 class_14202a188__vf19 (80 bytes)
// likely: the result (heuristic)
uint64_t class_14202a188__vf19(struct class_14202a188 *this, uint64_t a2)
{
    struct s_1415732b0_33 *v1;

    if (a2 != 0) {
        if (this->f0x40_8 == 0) {
            this->vt->vf20(this) /* likely */;
            v1 = *(ptr_u *)(this->f0x28_64 + 128);
            if (v1->f0xb0_8 == 0) {
                sub_14162f430(v1, 1);
            }
        }
    }
    return a2;
}
