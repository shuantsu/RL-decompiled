/* class_141e6a438::class_141e6a438 (4) @ 0x140e104b0
 * name: class_141e6a438::class_141e6a438 (4) (vtable); C name class_141e6a438__ctor_4
 * 89 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e104cb sub_1403b2ec0
 *   0x140e104df sub_140324820
 *   0x140e104f5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6a438 g_141e6a438 addr|stored
 * constructor candidate of class_141e6a438 [likely: installs]
 * interface:
 *   signature: i64@rax class_141e6a438__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6a438; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e104b0 class_141e6a438__ctor_4 (89 bytes)
// likely: the result (heuristic)
uint64_t class_141e6a438__ctor_4(struct class_141e6a438 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e6a438;
    sub_1403b2ec0(this->f0x8_64);
    this->f0x28_64 = 0;
    v1 = this->f0x20_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_141e6a438;
    } else {
        v2 = sub_140324820(v1) /* likely */;
        this->f0x20_64 = 0;
    }
    this->f0x18_64 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        v2 = sub_140324820(v3) /* likely */;
        this->f0x10_64 = 0;
    }
    return v2;
}
