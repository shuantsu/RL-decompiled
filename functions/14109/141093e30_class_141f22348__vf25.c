/* class_141f22348::vf25 @ 0x141093e30
 * name: class_141f22348::vf25 (vtable); C name class_141f22348__vf25
 * 122 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093e47 (indirect)
 *   0x141093e86 sub_14108ecb0
 * tail calls:
 *   sub_14108d5b0
 *   sub_14108d5b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (slot 25, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 25 of 0x141f22348 vtable_141f22348 [code]
 *   slot 25 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 25 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 25 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: void class_141f22348__vf25(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x62_8, f0x70_64, f0x88_64, f0x90_32 */

struct s_141093e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141093e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093e30_32) == 8, "");

// 0x141093e30 class_141f22348__vf25 (122 bytes)
// likely: that there is no result (heuristic)
void class_141f22348__vf25(struct class_141f22348 *this, uint64_t a2)
{
    uint8_t v1;
    struct s_141093e30_32 *v2;
    uint64_t v3;

    this->f0x50_32 = this->f0x50_32 + 1;
    v1 = this->f0x62_8;
    if ((v1 & 0xf) == 0) {
        this->vt->vf12(this) /* likely */;
        sub_14108d5b0(this); return;
    }
    if ((v1 & 1) == 0) {
        sub_14108d5b0(this); return;
    }
    v2 = (struct s_141093e30_32 *)this->f0x88_64;
    v3 = this->f0x90_32 - this->f0x70_64 + a2;
    while (v2 != NULL) {
        sub_14108ecb0(v2, v3);
        v2 = (struct s_141093e30_32 *)v2->f0x0_64;
    }
    sub_14108d5b0(this); return;
}
