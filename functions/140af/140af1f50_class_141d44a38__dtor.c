/* class_141d44a38::~class_141d44a38 @ 0x140af1f50
 * name: class_141d44a38::~class_141d44a38 (vtable); C name class_141d44a38__dtor
 * 158 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af1f70 sub_140324820
 *   0x140af1f8a sub_140324820
 *   0x140af1f9a sub_1417096b8
 *   0x140af1faf sub_140324820
 *   0x140af1fbf sub_1417096b8
 *   0x140af1fd5 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d44a38 g_141d44a38 stored
 * destructor of class_141d44a38 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d44a38__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x40_64, f0x48_64 */

// 0x140af1f50 class_141d44a38__dtor (158 bytes)
// likely: that there is no result (heuristic)
void class_141d44a38__dtor(struct class_141d44a38 *this)
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = (void *)&g_141d44a38;
    sub_140324820(this->f0x10_64) /* likely */;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        sub_140324820(*(uint64_u *)v1) /* likely */;
        *(uint64_u *)v1 = 0;
        sub_14038f780();
    }
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        sub_140324820(*(uint64_u *)v2) /* likely */;
        *(uint64_u *)v2 = 0;
        sub_14038f780();
    }
    this->f0x28_64 = 0;
    this->f0x48_64 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x40_64 = 0;
    }
    return;
}
