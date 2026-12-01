/* class_141d65bd8::class_141d65bd8 (3) @ 0x140ea6890
 * name: class_141d65bd8::class_141d65bd8 (3) (vtable); C name class_141d65bd8__ctor_3
 * 382 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea68bf sub_1403a8120
 *   0x140ea68d8 sub_140324820
 *   0x140ea68eb sub_1402d3ad0
 *   0x140ea68f7 sub_140ea2e90
 *   0x140ea6903 sub_14032bbe0
 *   0x140ea691a sub_140324820
 *   0x140ea692d sub_1402d3ad0
 *   0x140ea6945 sub_140324820
 *   0x140ea6963 sub_140324820
 *   0x140ea6976 sub_1402d3ad0
 *   0x140ea698e sub_140324820
 *   0x140ea69ad sub_140324820
 *   0x140ea69c0 sub_1402d35a0
 *   0x140ea69cc sub_1402d35a0
 *   0x140ea69d8 class_141b5d380::class_141b5d380
 *   0x140ea69eb sub_1403a8120
 *   0x140ea69f3 class_141b62698::class_141b62698 (2)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d65bd8 g_141d65bd8 stored
 *   0x141eefd30 g_141eefd30 stored
 *   0x141ef0008 g_141ef0008 stored
 * constructor candidate of class_141d65bd8 [likely: installs]
 * interface:
 *   signature: void class_141d65bd8__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d65bd8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x1b0_64, f0x1b8_32, f0x1c0_64, f0x1c8_64, f0x210_64, f0x218_32, f0x300_64, f0x308_32 */

// 0x140ea6890 class_141d65bd8__ctor_3 (382 bytes)
// likely: that there is no result (heuristic)
void class_141d65bd8__ctor_3(struct class_141d65bd8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141eefd30;
    this->f0x120_64 = (uint64_t)&g_141ef0008;
    sub_1403a8120(this);
    this->f0x308_32 = 0;
    v1 = this->f0x300_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x300_64 = 0;
    }
    sub_1402d3ad0((void *)this + 704);
    sub_140ea2e90((void *)this + 624);
    sub_14032bbe0((void *)this + 544);
    this->f0x218_32 = 0;
    v2 = this->f0x210_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x210_64 = 0;
    }
    sub_1402d3ad0((void *)this + 464);
    this->f0x1c8_64 = 0;
    v3 = this->f0x1c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b8_32 = 0;
    v4 = this->f0x1b0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1b0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 368);
    this->f0x168_64 = 0;
    v5 = this->f0x160_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x158_64 = 0;
    v6 = this->f0x150_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x150_64 = 0;
    }
    sub_1402d35a0((void *)this + 320);
    sub_1402d35a0((void *)this + 304);
    class_141b5d380__ctor((struct class_141b5d380 *)&this->f0x120_64);
    this->vt = (void *)&g_141d65bd8;
    sub_1403a8120(this);
    class_141b62698__ctor_2((struct class_141b62698 *)this);
    return;
}
