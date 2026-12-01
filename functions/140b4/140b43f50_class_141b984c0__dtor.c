/* class_141b984c0::~class_141b984c0 @ 0x140b43f50
 * name: class_141b984c0::~class_141b984c0 (vtable); C name class_141b984c0__dtor
 * 126 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b43f81 (indirect)
 *   0x140b43f9e (indirect)
 *   0x140b43fac class_141b7b258::~class_141b7b258
 * tail calls:
 *   sub_140468a00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141b984c0 g_141b984c0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141b984c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b984c0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984c0; /* likely: a class, its layout is in types.h */

// 0x140b43f50 class_141b984c0__dtor (126 bytes)
// likely: that there is no result (heuristic)
void class_141b984c0__dtor(struct class_141b984c0 *this)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    v1 = (void *)this + 248;
    *(ptr_u *)v1 = (void *)&g_141b7b2c0;
    v2 = *(uint64_u *)((void *)this + 296);
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 242)(v3, v2) /* likely */;
    }
    v4 = *(uint64_u *)((void *)this + 288);
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 226)(v5, v4) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)v1);
    this->vt = (void *)&g_141b984c0;
    sub_140468a00((void *)this + 16); return;
}
