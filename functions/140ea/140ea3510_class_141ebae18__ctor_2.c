/* class_141ebae18::class_141ebae18 (2) @ 0x140ea3510
 * name: class_141ebae18::class_141ebae18 (2) (vtable); C name class_141ebae18__ctor_2
 * 810 bytes, 27 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3527 sub_1403a8120
 *   0x140ea3534 sub_14030ad50
 *   0x140ea3541 sub_14030ad50
 *   0x140ea354e sub_14030ad50
 *   0x140ea355b sub_14030ad50
 *   0x140ea3568 sub_14030ad50
 *   0x140ea3575 sub_14030ad50
 *   0x140ea3582 sub_14030ad50
 *   0x140ea358f sub_14030ad50
 *   0x140ea359c sub_14030ad50
 *   0x140ea35a9 sub_14030ad50
 *   0x140ea35b6 sub_14030ad50
 *   0x140ea35c3 sub_14030ad50
 *   0x140ea35d0 sub_14030ad50
 *   0x140ea35dd sub_14030ad50
 *   0x140ea35ea sub_14030ad50
 *   0x140ea35f7 sub_14030ad50
 *   0x140ea3604 sub_14030ad50
 *   0x140ea3611 sub_14030ad50
 *   0x140ea361e sub_14030ad50
 *   0x140ea362b sub_14030ad50
 *   0x140ea3638 sub_14030ad50
 *   0x140ea3645 sub_14030ad50
 *   0x140ea3652 sub_1404f6e00
 *   0x140ea366c sub_140324820
 *   0x140ea368b sub_140324820
 *   0x140ea36aa sub_140324820
 *   0x140ea36bd sub_140e10510
 *   0x140ea36c9 sub_1404f6e00
 *   0x140ea36d5 sub_1404f6e00
 *   0x140ea36e1 sub_1404f6e00
 *   0x140ea36ed sub_140ea26d0
 *   0x140ea3705 sub_140324820
 *   0x140ea3724 sub_140324820
 *   0x140ea3743 sub_140324820
 *   0x140ea3762 sub_140324820
 *   0x140ea3781 sub_140324820
 *   0x140ea37a0 sub_140324820
 *   0x140ea37bf sub_140324820
 *   0x140ea37de sub_140324820
 *   0x140ea37fd sub_140324820
 *   0x140ea381c sub_140324820
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebae18 g_141ebae18 stored
 * constructor candidate of class_141ebae18 [likely: installs]
 * interface:
 *   signature: void class_141ebae18__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebae18; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_64, f0x2c0_64, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64, f0x350_64, f0x358_64, f0x360_64, f0x368_64, f0x378_64, f0x380_64, … (26 in all) */

// 0x140ea3510 class_141ebae18__ctor_2 (810 bytes)
// likely: that there is no result (heuristic)
void class_141ebae18__ctor_2(struct class_141ebae18 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    this->vt = (void *)&g_141ebae18;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2040);
    sub_14030ad50((void *)this + 2008);
    sub_14030ad50((void *)this + 1976);
    sub_14030ad50((void *)this + 1944);
    sub_14030ad50((void *)this + 1912);
    sub_14030ad50((void *)this + 1880);
    sub_14030ad50((void *)this + 1848);
    sub_14030ad50((void *)this + 1816);
    sub_14030ad50((void *)this + 1784);
    sub_14030ad50((void *)this + 1752);
    sub_14030ad50((void *)this + 1720);
    sub_14030ad50((void *)this + 1688);
    sub_14030ad50((void *)this + 1656);
    sub_14030ad50((void *)this + 1624);
    sub_14030ad50((void *)this + 1592);
    sub_14030ad50((void *)this + 1560);
    sub_14030ad50((void *)this + 1528);
    sub_14030ad50((void *)this + 1496);
    sub_14030ad50((void *)this + 1464);
    sub_14030ad50((void *)this + 1432);
    sub_14030ad50((void *)this + 1400);
    sub_14030ad50((void *)this + 1368);
    sub_1404f6e00((void *)this + 1352);
    this->f0x518_64 = 0;
    v1 = this->f0x510_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x510_64 = 0;
    }
    this->f0x508_64 = 0;
    v2 = this->f0x500_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x500_64 = 0;
    }
    this->f0x4d8_64 = 0;
    v3 = this->f0x4d0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x4d0_64 = 0;
    }
    sub_140e10510((void *)this + 1096);
    sub_1404f6e00((void *)this + 1072);
    sub_1404f6e00((void *)this + 1056);
    sub_1404f6e00((void *)this + 1040);
    sub_140ea26d0((void *)this + 1008);
    this->f0x3d8_64 = 0;
    v4 = this->f0x3d0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x3d0_64 = 0;
    }
    this->f0x3c0_64 = 0;
    v5 = this->f0x3b8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x3b8_64 = 0;
    }
    this->f0x380_64 = 0;
    v6 = this->f0x378_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x368_64 = 0;
    v7 = this->f0x360_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x360_64 = 0;
    }
    this->f0x358_64 = 0;
    v8 = this->f0x350_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x350_64 = 0;
    }
    this->f0x348_64 = 0;
    v9 = this->f0x340_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x340_64 = 0;
    }
    this->f0x338_64 = 0;
    v10 = this->f0x330_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x308_64 = 0;
    v11 = this->f0x300_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2f8_64 = 0;
    v12 = this->f0x2f0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2c0_64 = 0;
    v13 = this->f0x2b8_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x2b8_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
