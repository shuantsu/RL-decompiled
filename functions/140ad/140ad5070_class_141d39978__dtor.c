/* class_141d39978::~class_141d39978 @ 0x140ad5070
 * name: class_141d39978::~class_141d39978 (vtable); C name class_141d39978__dtor
 * 539 bytes, 33 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad509c sub_140324820
 *   0x140ad50bb sub_140324820
 *   0x140ad50da sub_140324820
 *   0x140ad50f9 sub_140324820
 *   0x140ad5118 sub_140324820
 *   0x140ad5137 sub_140324820
 *   0x140ad5156 sub_140324820
 *   0x140ad5175 sub_140324820
 *   0x140ad5194 sub_140324820
 *   0x140ad51b3 sub_140324820
 *   0x140ad51d2 sub_140324820
 *   0x140ad51f1 sub_140324820
 *   0x140ad5210 sub_140324820
 *   0x140ad522f sub_140324820
 *   0x140ad524e sub_140324820
 *   0x140ad526d sub_140324820
 * tail calls:
 *   class_141d39798::~class_141d39798
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39978 g_141d39978 stored
 * destructor of class_141d39978 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d39978__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x268_64, f0x270_64, f0x278_64, f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b0_64, … (32 in all) */

// 0x140ad5070 class_141d39978__dtor (539 bytes)
// likely: that there is no result (heuristic)
void class_141d39978__dtor(struct class_141d39978 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    this->vt = (void *)&g_141d39978;
    this->f0x348_64 = 0;
    v1 = this->f0x340_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x340_64 = 0;
    }
    this->f0x338_64 = 0;
    v2 = this->f0x330_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x328_64 = 0;
    v3 = this->f0x320_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x320_64 = 0;
    }
    this->f0x318_64 = 0;
    v4 = this->f0x310_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x310_64 = 0;
    }
    this->f0x308_64 = 0;
    v5 = this->f0x300_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v6 = this->f0x2e0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2d0_64 = 0;
    v7 = this->f0x2c8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x2c8_64 = 0;
    }
    this->f0x2c0_64 = 0;
    v8 = this->f0x2b8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->f0x2b0_64 = 0;
    v9 = this->f0x2a8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x2a8_64 = 0;
    }
    this->f0x2a0_64 = 0;
    v10 = this->f0x298_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x290_64 = 0;
    v11 = this->f0x288_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x288_64 = 0;
    }
    this->f0x280_64 = 0;
    v12 = this->f0x278_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x278_64 = 0;
    }
    this->f0x270_64 = 0;
    v13 = this->f0x268_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x268_64 = 0;
    }
    this->f0x260_64 = 0;
    v14 = this->f0x258_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x258_64 = 0;
    }
    this->f0x250_64 = 0;
    v15 = this->f0x248_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x248_64 = 0;
    }
    this->f0x240_64 = 0;
    v16 = this->f0x238_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x238_64 = 0;
    }
    class_141d39798__dtor((struct class_141d39798 *)this); return;
}
