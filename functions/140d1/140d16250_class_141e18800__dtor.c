/* class_141e18800::~class_141e18800 @ 0x140d16250
 * name: class_141e18800::~class_141e18800 (vtable); C name class_141e18800__dtor
 * 110 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d16276 sub_140d3f740
 *   0x140d1628a sub_140324820
 *   0x140d162aa sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d839f0 g_141d839f0 addr|stored
 *   0x141e18800 g_141e18800 stored
 *   0x14250ddc8 g_14250ddc8 read 8
 * destructor of class_141e18800 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e18800__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_140d3f740_0; /* likely: accessed elsewhere (types.h) */

// 0x140d16250 class_141e18800__dtor (110 bytes)
// likely: that there is no result (heuristic)
void class_141e18800__dtor(struct class_141e18800 *this)
{
    struct s_140d3f740_0 *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141e18800;
    v1 = *(ptr_u *)&g_14250ddc8;
    if (v1 != NULL) {
        sub_140d3f740(v1, this);
    }
    this->f0x28_64 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x20_64 = 0;
    }
    this->vt = (void *)&g_141d839f0;
    this->f0x18_64 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x10_64 = 0;
    }
    return;
}
