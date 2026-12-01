/* class_141c33ea0::class_141c33ea0 (4) @ 0x1408a9dd0
 * name: class_141c33ea0::class_141c33ea0 (4) (vtable); C name class_141c33ea0__ctor_4
 * 155 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a9de7 sub_1403a8120
 *   0x1408a9e01 sub_140324820
 *   0x1408a9e20 sub_140324820
 *   0x1408a9e39 sub_1403a8120
 *   0x1408a9e4e sub_140324820
 *   0x1408a9e5a class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c33ea0 g_141c33ea0 stored
 *   0x141cdaf18 g_141cdaf18 stored
 * constructor candidate of class_141c33ea0 [likely: installs]
 * interface:
 *   signature: void class_141c33ea0__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c33ea0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64 */

// 0x1408a9dd0 class_141c33ea0__ctor_4 (155 bytes)
// likely: that there is no result (heuristic)
void class_141c33ea0__ctor_4(struct class_141c33ea0 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141cdaf18;
    sub_1403a8120(this);
    this->f0xd0_64 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->vt = (void *)&g_141c33ea0;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
