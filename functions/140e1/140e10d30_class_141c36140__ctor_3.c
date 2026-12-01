/* class_141c36140::class_141c36140 (3) @ 0x140e10d30
 * name: class_141c36140::class_141c36140 (3) (vtable); C name class_141c36140__ctor_3
 * 97 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10d43 sub_1403a8120
 *   0x140e10d56 sub_1403a8120
 *   0x140e10d72 sub_140324820
 *   0x140e10d85 class_141c33ea0::class_141c33ea0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c36140 g_141c36140 stored
 *   0x141e79150 g_141e79150 stored
 * constructor candidate of class_141c36140 [likely: installs]
 * interface:
 *   signature: void class_141c36140__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64 */

// 0x140e10d30 class_141c36140__ctor_3 (97 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__ctor_3(struct class_141c36140 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141e79150;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c36140;
    sub_1403a8120(this);
    this->f0x1a0_64 = 0;
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x198_64 = 0;
    }
    class_141c33ea0__ctor((struct class_141c33ea0 *)this);
    return;
}
