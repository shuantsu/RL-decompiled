/* class_142080cc8::~class_142080cc8 @ 0x141874e50
 * name: class_142080cc8::~class_142080cc8 (vtable); C name class_142080cc8__dtor
 * 163 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141874e92 (indirect)
 *   0x141874ec0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080c28 g_142080c28 addr|stored
 *   0x142080c40 g_142080c40 stored
 *   0x142080cc8 g_142080cc8 stored
 *   0x142080cf0 g_142080cf0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_142080cc8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142080cc8__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080cc8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

// 0x141874e50 class_142080cc8__dtor (163 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142080cc8__dtor(struct class_142080cc8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    this->vt = (void *)&g_142080cc8;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142080cf0;
    v2 = this->f0x88_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    v4 = this->f0x70_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1425578d0;
        VCALL(v5, 5)(v5, v4) /* likely */;
    }
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    *(ptr_u *)v1 = (void *)&g_142080c40;
    this->vt = (void *)&g_142080c28;
    return;
}
