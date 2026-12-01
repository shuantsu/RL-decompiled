/* class_141d5bca0::class_141d5bca0 (2) @ 0x140b68510
 * name: class_141d5bca0::class_141d5bca0 (2) (vtable); C name class_141d5bca0__ctor_2
 * 464 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6852c sub_1403a8120
 *   0x140b68546 sub_140324820
 *   0x140b68564 sub_140324820
 *   0x140b68577 sub_1402d3ad0
 *   0x140b6858e sub_140324820
 *   0x140b685a1 sub_1402d3ad0
 *   0x140b685b8 sub_140324820
 *   0x140b685cb sub_1402d3ad0
 *   0x140b685e2 sub_140324820
 *   0x140b685f5 sub_1402d3ad0
 *   0x140b6860c sub_140324820
 *   0x140b6861f sub_1402d3ad0
 *   0x140b68636 sub_140324820
 *   0x140b68649 sub_1402d3ad0
 *   0x140b68660 sub_140324820
 *   0x140b68673 sub_1402d3ad0
 *   0x140b6868a sub_140324820
 *   0x140b6869d sub_1402d3ad0
 *   0x140b686b4 sub_140324820
 *   0x140b686c4 sub_1402d3ad0
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5bca0 g_141d5bca0 stored
 * constructor candidate of class_141d5bca0 [likely: installs]
 * interface:
 *   signature: void class_141d5bca0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5bca0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0x108_64, f0x110_32, f0x158_64, f0x160_32, f0x1b0_64, f0x1b8_32, f0x200_64, f0x208_32, f0x250_64, f0x258_32, f0x2a0_64, f0x2a8_32, f0x2f0_64, f0x2f8_32, … (20 in all) */

// 0x140b68510 class_141d5bca0__ctor_2 (464 bytes)
// likely: that there is no result (heuristic)
void class_141d5bca0__ctor_2(struct class_141d5bca0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = (void *)&g_141d5bca0;
    sub_1403a8120(this);
    this->f0x358_64 = 0;
    v1 = this->f0x350_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x350_64 = 0;
    }
    this->f0x348_32 = 0;
    v2 = this->f0x340_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x340_64 = 0;
    }
    sub_1402d3ad0((void *)this + 768);
    this->f0x2f8_32 = 0;
    v3 = this->f0x2f0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2f0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 688);
    this->f0x2a8_32 = 0;
    v4 = this->f0x2a0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2a0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 608);
    this->f0x258_32 = 0;
    v5 = this->f0x250_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x250_64 = 0;
    }
    sub_1402d3ad0((void *)this + 528);
    this->f0x208_32 = 0;
    v6 = this->f0x200_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x200_64 = 0;
    }
    sub_1402d3ad0((void *)this + 448);
    this->f0x1b8_32 = 0;
    v7 = this->f0x1b0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x1b0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 368);
    this->f0x160_32 = 0;
    v8 = this->f0x158_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x158_64 = 0;
    }
    sub_1402d3ad0((void *)this + 280);
    this->f0x110_32 = 0;
    v9 = this->f0x108_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x108_64 = 0;
    }
    sub_1402d3ad0((void *)this + 200);
    this->f0xb8_32 = 0;
    v10 = this->f0xb0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 112);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
