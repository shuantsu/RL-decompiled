/* class_141f21b98::vf2 @ 0x14108d3b0
 * name: class_141f21b98::vf2 (vtable); C name class_141f21b98__vf2
 * 185 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d3d6 (indirect)
 *   0x14108d3e1 (indirect)
 *   0x14108d40a (indirect)
 *   0x14108d44f (indirect)
 * tail calls:
 *   sub_14108d5b0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21b98 (slot 2, overrides _purecall; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141f21b98 vtable_141f21b98 [code]
 *   slot 2 of 0x141f21da8 vtable_141f21da8 [code]
 *   slot 2 of 0x141f222d0 vtable_141f222d0 [code]
 *   slot 2 of 0x141f22348 vtable_141f22348 [code]
 *   slot 2 of 0x141f224b0 vtable_141f224b0 [code]
 *   slot 2 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 2 of 0x141f23918 vtable_141f23918 [code]
 *   slot 2 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f21b98__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x50_32, f0x5c_32, f0x62_8 */

struct s_14108d3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14108d3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d3b0_32) == 16, "");

// 0x14108d3b0 class_141f21b98__vf2 (185 bytes)
// likely: that there is no result (heuristic)
void class_141f21b98__vf2(struct class_141f21b98 *this, uint32_t a2)
{
    struct s_14108d3b0_32 *v1, *v2, *v3;
    uint32_t v4, v5;
    uint8_t v6, v7;

    this->f0x50_32 = this->f0x50_32 + 1;
    v1 = (struct s_14108d3b0_32 *)this->f0x38_64;
    while (v1 != NULL) {
        VCALL(v1, 8)(v1) /* likely */;
        VCALL(v1, 2)(v1, a2) /* likely */;
        v1 = (struct s_14108d3b0_32 *)v1->f0x8_64;
    }
    v2 = (struct s_14108d3b0_32 *)this->f0x38_64;
    while (v2 != NULL) {
        v3 = (struct s_14108d3b0_32 *)v2->f0x8_64;
        VCALL(v2, 9)(v2) /* likely */;
        v2 = v3;
    }
    v4 = this->f0x5c_32;
    if (a2 >= v4 || a2 == -1) {
        v5 = v4;
    } else {
        this->f0x5c_32 = a2;
        v5 = a2;
    }
    if (v5 == 0) {
        this->vt->vf12(this) /* likely */;
        sub_14108d5b0(this); return;
    }
    v6 = this->f0x62_8;
    v7 = v6 & 0xf;
    if (v7 != 0 && (v6 & 0x10) == 0) {
        if (v7 > 2) {
            sub_14108d5b0(this); return;
        }
        this->f0x62_8 = (v6 & 0xf2) | 2;
        sub_14108d5b0(this); return;
    }
    this->vt->vf12(this) /* likely */;
    sub_14108d5b0(this); return;
}
