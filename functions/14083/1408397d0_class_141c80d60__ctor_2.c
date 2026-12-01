/* class_141c80d60::class_141c80d60 (2) @ 0x1408397d0
 * name: class_141c80d60::class_141c80d60 (2) (vtable); C name class_141c80d60__ctor_2
 * 314 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408397e7 sub_1403a8120
 *   0x1408397f3 sub_1408394a0
 *   0x14083980d sub_140324820
 *   0x14083982c sub_140324820
 *   0x14083984b sub_140324820
 *   0x14083986a sub_140324820
 *   0x140839889 sub_140324820
 *   0x1408398a8 sub_140324820
 *   0x1408398c1 sub_1403a8120
 *   0x1408398cd sub_1406fc780
 *   0x1408398d9 sub_1406fc950
 *   0x1408398e5 sub_1406fc8b0
 *   0x1408398f1 sub_1406fc820
 *   0x1408398f9 class_141c80a20::class_141c80a20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80d60 g_141c80d60 stored
 *   0x141caac48 g_141caac48 stored
 * constructor candidate of class_141c80d60 [likely: installs]
 * interface:
 *   signature: void class_141c80d60__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80d60; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_64 */

// 0x1408397d0 class_141c80d60__ctor_2 (314 bytes)
// likely: that there is no result (heuristic)
void class_141c80d60__ctor_2(struct class_141c80d60 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141caac48;
    sub_1403a8120(this);
    sub_1408394a0((void *)this + 432);
    this->f0x1a0_64 = 0;
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x198_64 = 0;
    }
    this->f0x190_64 = 0;
    v2 = this->f0x188_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_64 = 0;
    v3 = this->f0x178_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v4 = this->f0x168_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    v5 = this->f0x158_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x150_64 = 0;
    v6 = this->f0x148_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x148_64 = 0;
    }
    this->vt = (void *)&g_141c80d60;
    sub_1403a8120(this);
    sub_1406fc780((void *)this + 288);
    sub_1406fc950((void *)this + 272);
    sub_1406fc8b0((void *)this + 256);
    sub_1406fc820((void *)this + 240);
    class_141c80a20__ctor((struct class_141c80a20 *)this);
    return;
}
