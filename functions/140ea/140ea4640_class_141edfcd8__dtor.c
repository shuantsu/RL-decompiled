/* class_141edfcd8::~class_141edfcd8 @ 0x140ea4640
 * name: class_141edfcd8::~class_141edfcd8 (vtable); C name class_141edfcd8__dtor
 * 134 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea4666 sub_140324820
 *   0x140ea467c sub_140324820
 *   0x140ea4692 sub_140324820
 *   0x140ea46b2 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfcd0 g_141edfcd0 addr|stored
 *   0x141edfcd8 g_141edfcd8 stored
 * destructor of class_141edfcd8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141edfcd8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfcd8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_64, f0x38_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x140ea4640 class_141edfcd8__dtor (134 bytes)
// likely: the result (heuristic)
uint64_t class_141edfcd8__dtor(struct class_141edfcd8 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141edfcd8;
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    this->f0x58_64 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x50_64 = 0;
    }
    this->f0x38_64 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x30_64 = 0;
    }
    this->vt = (void *)&g_141edfcd0;
    this->f0x18_64 = 0;
    v4 = this->f0x10_64;
    if (v4 == 0) {
        v5 = (uint64_t)&g_141edfcd0;
    } else {
        v5 = sub_140324820(v4) /* likely */;
        this->f0x10_64 = 0;
    }
    return v5;
}
