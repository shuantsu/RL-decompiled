/* class_141b8dc40::class_141b8dc40 (3) @ 0x14043a350
 * name: class_141b8dc40::class_141b8dc40 (3) (vtable); C name class_141b8dc40__ctor_3
 * 175 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043a375 sub_1403a8120
 *   0x14043a38f sub_140324820
 *   0x14043a3ae sub_140324820
 *   0x14043a3c7 sub_1403a8120
 *   0x14043a3d0 sub_1404397c0
 *   0x14043a3e2 sub_140324820
 *   0x14043a3ee class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8dc40 g_141b8dc40 stored
 *   0x141b91da8 g_141b91da8 stored
 *   0x141b92038 g_141b92038 stored
 * constructor candidate of class_141b8dc40 [likely: installs]
 * interface:
 *   signature: void class_141b8dc40__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8dc40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xd8_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64 */

// 0x14043a350 class_141b8dc40__ctor_3 (175 bytes)
// likely: that there is no result (heuristic)
void class_141b8dc40__ctor_3(struct class_141b8dc40 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141b91da8;
    this->f0xd8_64 = (uint64_t)&g_141b92038;
    sub_1403a8120(this);
    this->f0x120_64 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0x110_64 = 0;
    v2 = this->f0x108_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x108_64 = 0;
    }
    this->vt = (void *)&g_141b8dc40;
    sub_1403a8120(this);
    sub_1404397c0((void *)this + 120);
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
