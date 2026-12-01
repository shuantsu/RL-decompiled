/* class_141d39798::~class_141d39798 @ 0x140ad55f0
 * name: class_141d39798::~class_141d39798 (vtable); C name class_141d39798__dtor
 * 167 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad561c sub_140324820
 *   0x140ad563b sub_140324820
 *   0x140ad565a sub_140324820
 *   0x140ad5679 sub_140324820
 * tail calls:
 *   class_141d30380::~class_141d30380
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39798 g_141d39798 stored
 * destructor of class_141d39798 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d39798__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_64, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64 */

// 0x140ad55f0 class_141d39798__dtor (167 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__dtor(struct class_141d39798 *this)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141d39798;
    this->f0x208_64 = 0;
    v1 = this->f0x200_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x200_64 = 0;
    }
    this->f0x1f8_64 = 0;
    v2 = this->f0x1f0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1f0_64 = 0;
    }
    this->f0x1e8_64 = 0;
    v3 = this->f0x1e0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1e0_64 = 0;
    }
    this->f0x1d8_64 = 0;
    v4 = this->f0x1d0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1d0_64 = 0;
    }
    class_141d30380__dtor((struct class_141d30380 *)this); return;
}
