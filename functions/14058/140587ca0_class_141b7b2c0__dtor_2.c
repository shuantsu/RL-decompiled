/* class_141b7b2c0::~class_141b7b2c0 (2) @ 0x140587ca0
 * name: class_141b7b2c0::~class_141b7b2c0 (2) (vtable); C name class_141b7b2c0__dtor_2
 * 121 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587cc7 (indirect)
 *   0x140587ceb (indirect)
 *   0x140587d05 (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141c070f0 g_141c070f0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141b7b2c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b7b2c0__dtor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b2c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x140587ca0 class_141b7b2c0__dtor_2 (121 bytes)
// likely: that there is no result (heuristic)
void class_141b7b2c0__dtor_2(struct class_141b7b2c0 *this)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    *(ptr_u *)((void *)this + 104) = (void *)&g_141c070f0;
    v1 = *(uint64_u *)((void *)this + 112);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    this->vt = (void *)&g_141b7b2c0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 242)(v4, v3) /* likely */;
    }
    v5 = this->f0x28_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 226)(v6, v5) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
