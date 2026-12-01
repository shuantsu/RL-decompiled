/* class_141ba3ad8::~class_141ba3ad8 @ 0x140560a40
 * name: class_141ba3ad8::~class_141ba3ad8 (vtable); C name class_141ba3ad8__dtor
 * 299 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140560a7b sub_140324820
 *   0x140560a8e sub_1402d3ad0
 *   0x140560aaa (indirect)
 *   0x140560ac4 (indirect)
 *   0x140560ade (indirect)
 *   0x140560af8 (indirect)
 *   0x140560b12 (indirect)
 *   0x140560b2c (indirect)
 *   0x140560b40 sub_140324820
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3ad8 g_141ba3ad8 stored
 *   0x141ba3b40 g_141ba3b40 stored
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141ba3ad8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141ba3ad8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0xe0_64, f0xe8_32 */

// 0x140560a40 class_141ba3ad8__dtor (299 bytes)
// likely: that there is no result (heuristic)
void class_141ba3ad8__dtor(struct class_141ba3ad8 *this)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12, v14;
    void *v3, *v5, *v7, *v9, *v11, *v13;

    this->vt = (void *)&g_141ba3ad8;
    this->f0x28_64 = (uint64_t)&g_141ba3b40;
    this->f0xe8_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xe0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 160);
    v2 = this->f0x80_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 231)(v3, v2) /* likely */;
    }
    v4 = this->f0x78_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 232)(v5, v4) /* likely */;
    }
    v6 = this->f0x70_64;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 234)(v7, v6) /* likely */;
    }
    v8 = this->f0x68_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 235)(v9, v8) /* likely */;
    }
    v10 = this->f0x60_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 233)(v11, v10) /* likely */;
    }
    v12 = this->f0x58_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 236)(v13, v12) /* likely */;
    }
    this->f0x38_64 = 0;
    v14 = this->f0x30_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x30_64 = 0;
    }
    this->f0x28_64 = (uint64_t)&g_141bd5a80;
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
