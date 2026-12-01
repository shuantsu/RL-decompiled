/* class_141d094e0::class_141d094e0 (3) @ 0x140e11ed0
 * name: class_141d094e0::class_141d094e0 (3) (vtable); C name class_141d094e0__ctor_3
 * 464 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11eec sub_1403a8120
 *   0x140e11ef9 sub_14030ad50
 *   0x140e11f06 sub_14030ad50
 *   0x140e11f13 sub_14030ad50
 *   0x140e11f20 sub_14030ad50
 *   0x140e11f3a sub_140324820
 *   0x140e11f4d sub_1402d3ad0
 *   0x140e11f65 sub_140324820
 *   0x140e11f84 sub_140324820
 *   0x140e11fa3 sub_140324820
 *   0x140e11fc2 sub_140324820
 *   0x140e11fd5 sub_140e0f070
 *   0x140e11fed sub_140324820
 *   0x140e1200c sub_140324820
 *   0x140e1202b sub_140324820
 *   0x140e1204a sub_140324820
 *   0x140e12069 sub_140324820
 *   0x140e12082 sub_1403a8120
 *   0x140e1208a class_141d09208::class_141d09208 (2)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d094e0 g_141d094e0 stored
 *   0x141e71590 g_141e71590 stored
 * constructor candidate of class_141d094e0 [likely: installs]
 * interface:
 *   signature: void class_141d094e0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d094e0; /* likely: a class, its layout is in types.h; fields used here: f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x350_64, f0x358_64, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x3b0_64, f0x3b8_64, f0x3c0_64, f0x3c8_64, f0x3d0_64, f0x3d8_64, … (20 in all) */

// 0x140e11ed0 class_141d094e0__ctor_3 (464 bytes)
// likely: that there is no result (heuristic)
void class_141d094e0__ctor_3(struct class_141d094e0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = (void *)&g_141e71590;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1192);
    sub_14030ad50((void *)this + 1160);
    sub_14030ad50((void *)this + 1128);
    sub_14030ad50((void *)this + 1096);
    this->f0x440_32 = 0;
    v1 = this->f0x438_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x438_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1016);
    this->f0x3f0_64 = 0;
    v2 = this->f0x3e8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3e8_64 = 0;
    }
    this->f0x3d8_64 = 0;
    v3 = this->f0x3d0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x3d0_64 = 0;
    }
    this->f0x3c8_64 = 0;
    v4 = this->f0x3c0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x3c0_64 = 0;
    }
    this->f0x3b8_64 = 0;
    v5 = this->f0x3b0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x3b0_64 = 0;
    }
    sub_140e0f070((void *)this + 920);
    this->f0x390_64 = 0;
    v6 = this->f0x388_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x388_64 = 0;
    }
    this->f0x380_64 = 0;
    v7 = this->f0x378_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x358_64 = 0;
    v8 = this->f0x350_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x350_64 = 0;
    }
    this->f0x340_64 = 0;
    v9 = this->f0x338_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v10 = this->f0x328_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x328_64 = 0;
    }
    this->vt = (void *)&g_141d094e0;
    sub_1403a8120(this);
    class_141d09208__ctor_2((struct class_141d09208 *)this);
    return;
}
