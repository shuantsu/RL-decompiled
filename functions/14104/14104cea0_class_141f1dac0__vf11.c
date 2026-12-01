/* class_141f1dac0::vf11 @ 0x14104cea0
 * name: class_141f1dac0::vf11 (vtable); C name class_141f1dac0__vf11
 * 203 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104ceb8 (indirect)
 *   0x14104cec9 (indirect)
 *   0x14104ced7 sub_140fa4d30
 *   0x14104ceeb (indirect)
 * tail calls:
 *   class_141f1bd18::vf11
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518cf8 g_142518cf8 read|write 8
 * class: class_141f1dac0 (slot 11, overrides class_141f1bd18::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: void class_141f1dac0__vf11(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x1b8_64, f0x208_64 */

struct s_14104cea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cea0_32) == 528, "");

struct s_14104cea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cea0_33) == 120, "");

// 0x14104cea0 class_141f1dac0__vf11 (203 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141f1dac0__vf11(struct class_141f1dac0 *this, uint64_t a2)
{
    uint64_t v1, v3, v7;
    void *v2, *v4;
    struct s_14104cea0_32 *v5;
    struct s_14104cea0_33 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->vt->vf7(this, a2) /* likely */;
    sub_140fa4d30(this, this->vt->vf6__purecall(this, shadow_0) /* likely */, (uint8_t)v1);
    v2 = (void *)this->f0x1b8_64;
    VCALL(v2, 36)(v2, 1) /* likely */;
    v3 = this->f0x208_64;
    v4 = *(ptr_u *)&g_142518cf8;
    if (v3 == 0 && this->f0x70_64 == v3 && v4 != this) {
        class_141f1bd18__vf11((struct class_141f1bd18 *)this, (uint8_t)a2) /* likely */; return;
    }
    v5 = (struct s_14104cea0_32 *)this->f0x70_64;
    if (v5 != NULL) {
        v5->f0x208_64 = v3;
        v4 = *(ptr_u *)&g_142518cf8;
    }
    v6 = (struct s_14104cea0_33 *)this->f0x208_64;
    v7 = this->f0x70_64;
    if (this != v4) {
        v6->f0x70_64 = v7;
    } else {
        *(uint64_u *)&g_142518cf8 = v7;
    }
    this->f0x208_64 = 0;
    this->f0x70_64 = 0;
    class_141f1bd18__vf11((struct class_141f1bd18 *)this, (uint8_t)a2) /* likely */; return;
}
