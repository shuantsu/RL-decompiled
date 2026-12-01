/* class_141bd5ad8::~class_141bd5ad8 @ 0x1409abc70
 * name: class_141bd5ad8::~class_141bd5ad8 (vtable); C name class_141bd5ad8__dtor
 * 396 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409abcba sub_1409bf670
 *   0x1409abcc9 sub_1404eb400
 *   0x1409abcdc sub_14048f030
 *   0x1409abce8 sub_14048f030
 *   0x1409abcf4 sub_14048f030
 *   0x1409abd00 sub_14048f030
 *   0x1409abd0c sub_14048f030
 *   0x1409abd15 sub_14048f030
 *   0x1409abd1e sub_14048f030
 *   0x1409abd27 sub_14048f030
 *   0x1409abd30 sub_14048f030
 *   0x1409abd39 sub_14048f030
 *   0x1409abd42 sub_14048f030
 *   0x1409abd4b sub_14048f030
 *   0x1409abd53 sub_14048f030
 *   0x1409abd5f sub_1404f7240
 *   0x1409abd79 sub_140324820
 *   0x1409abd91 sub_140553300
 *   0x1409abda7 sub_140324820
 *   0x1409abdba sub_140508080
 *   0x1409abdcc sub_140324820
 * tail calls:
 *   sub_14048f0e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bd5ad8 g_141bd5ad8 stored
 *   0x142500380 g_142500380 addr|indexed
 *   0x142500790 g_142500790 arg
 * destructor of class_141bd5ad8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141bd5ad8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd5ad8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xa0_64, f0xa8_64, f0xb0_32, f0x1dc_8 */

struct s_140553300_0; /* likely: accessed elsewhere (types.h) */

// 0x1409abc70 class_141bd5ad8__dtor (396 bytes)
// likely: that there is no result (heuristic)
void class_141bd5ad8__dtor(struct class_141bd5ad8 *this)
{
    uint64_t v1, v3, v4;
    struct s_140553300_0 *v2;

    this->vt = (void *)&g_141bd5ad8;
    if ((this->f0x1dc_8 & 1) != 0) {
        sub_1409bf670(g_142500380 + (int64_t)(int32_t)this->f0xb0_32 * 80, (void *)this + 184);
    }
    sub_1404eb400(&g_142500790, this);
    sub_14048f030((void *)this + 456);
    sub_14048f030((void *)this + 440);
    sub_14048f030((void *)this + 424);
    sub_14048f030((void *)this + 408);
    sub_14048f030((void *)this + 392);
    sub_14048f030((void *)this + 376);
    sub_14048f030((void *)this + 360);
    sub_14048f030((void *)this + 344);
    sub_14048f030((void *)this + 328);
    sub_14048f030((void *)this + 312);
    sub_14048f030((void *)this + 296);
    sub_14048f030((void *)this + 280);
    sub_14048f030((void *)this + 264);
    sub_1404f7240((void *)this + 184);
    this->f0xa8_64 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa0_64 = 0;
    }
    v2 = (struct s_140553300_0 *)this->f0x88_64;
    if (v2 != NULL) {
        sub_140553300(v2);
    }
    this->f0x80_64 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
    sub_140508080((void *)this + 104, 0, this->f0x70_32);
    this->f0x70_64 = 0;
    v4 = this->f0x68_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x68_64 = 0;
    }
    this->vt = (void *)&g_141ba3a68;
    sub_14048f0e0((void *)this + 16); return;
}
