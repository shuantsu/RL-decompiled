/* class_141dfd018::class_141dfd018 (2) @ 0x140e11300
 * name: class_141dfd018::class_141dfd018 (2) (vtable); C name class_141dfd018__ctor_2
 * 213 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11317 sub_1403a8120
 *   0x140e11324 sub_14030ad50
 *   0x140e11331 sub_14030ad50
 *   0x140e1133e sub_14030ad50
 *   0x140e11359 sub_140324820
 *   0x140e11378 sub_140324820
 *   0x140e11391 sub_1403a8120
 *   0x140e1139d sub_1402d35a0
 *   0x140e113a6 sub_140c6a5c0
 *   0x140e113b8 sub_140324820
 *   0x140e113c4 class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd018 g_141dfd018 stored
 *   0x141e68c80 g_141e68c80 stored
 * constructor candidate of class_141dfd018 [likely: installs]
 * interface:
 *   signature: void class_141dfd018__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd018; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64 */

// 0x140e11300 class_141dfd018__ctor_2 (213 bytes)
// likely: that there is no result (heuristic)
void class_141dfd018__ctor_2(struct class_141dfd018 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e68c80;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 408);
    sub_14030ad50((void *)this + 376);
    sub_14030ad50((void *)this + 344);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    this->vt = (void *)&g_141dfd018;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 280);
    sub_140c6a5c0((void *)this + 120);
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
