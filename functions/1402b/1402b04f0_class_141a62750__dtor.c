/* class_141a62750::~class_141a62750 @ 0x1402b04f0
 * name: class_141a62750::~class_141a62750 (vtable); C name class_141a62750__dtor
 * 395 bytes, 22 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b0521 (indirect)
 *   0x1402b052a sub_1402c4290
 *   0x1402b0540 (indirect)
 *   0x1402b0549 sub_1402c4290
 *   0x1402b0563 (indirect)
 *   0x1402b056c sub_1402c4290
 *   0x1402b058a sub_1402c4290
 *   0x1402b05ba sub_1402c4290
 *   0x1402b05e8 sub_1402c4290
 *   0x1402b0616 sub_1402c4290
 *   0x1402b0644 sub_1402c4290
 * tail calls:
 *   class_141a60d80::~class_141a60d80
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62640 g_141a62640 stored
 *   0x141a62750 g_141a62750 stored
 * destructor of class_141a62750 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a62750__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xe4_64, f0xf0_64, f0xf8_8, f0x100_64, f0x108_64, f0x110_64, f0x11c_64, f0x128_64, f0x130_8, f0x13c_64, f0x148_64, f0x150_8, f0x178_8, f0x179_8, f0x184_64, f0x190_64, … (20 in all) */

struct class_141a618e8; /* likely: a class, its layout is in types.h */

struct class_141a628b0; /* likely: a class, its layout is in types.h */

// 0x1402b04f0 class_141a62750__dtor (395 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__dtor(struct class_141a62750 *this)
{
    struct class_141a618e8 *v1;
    struct class_141a628b0 *v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141a62750;
    if (this->f0x178_8 != 0) {
        v1 = (struct class_141a618e8 *)this->f0x110_64;
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        sub_1402c4290(this->f0x110_64);
    }
    v2 = (struct class_141a628b0 *)this->f0x100_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
        sub_1402c4290(this->f0x100_64);
    }
    if (this->f0x179_8 != 0) {
        v3 = (void *)this->f0x108_64;
        VCALL(v3, 0)(v3, 0) /* likely */;
        sub_1402c4290(this->f0x108_64);
    }
    v4 = this->f0x1b8_64;
    if (v4 != 0 && this->f0x1c0_8 != 0) {
        sub_1402c4290(v4);
    }
    this->f0x1c0_8 = 1;
    this->f0x1b8_64 = 0;
    this->f0x1ac_64 = 0;
    v5 = this->f0x190_64;
    if (v5 != 0 && this->f0x198_8 != 0) {
        sub_1402c4290(v5);
    }
    this->f0x198_8 = 1;
    this->f0x190_64 = 0;
    this->f0x184_64 = 0;
    v6 = this->f0x148_64;
    if (v6 != 0 && this->f0x150_8 != 0) {
        sub_1402c4290(v6);
    }
    this->f0x150_8 = 1;
    this->f0x148_64 = 0;
    this->f0x13c_64 = 0;
    v7 = this->f0x128_64;
    if (v7 != 0 && this->f0x130_8 != 0) {
        sub_1402c4290(v7);
    }
    this->f0x130_8 = 1;
    this->f0x128_64 = 0;
    this->f0x11c_64 = 0;
    v8 = this->f0xf0_64;
    if (v8 != 0 && this->f0xf8_8 != 0) {
        sub_1402c4290(v8);
    }
    this->f0xf8_8 = 1;
    this->f0xf0_64 = 0;
    this->f0xe4_64 = 0;
    this->vt = (void *)&g_141a62640;
    class_141a60d80__dtor((struct class_141a60d80 *)this); return;
}
