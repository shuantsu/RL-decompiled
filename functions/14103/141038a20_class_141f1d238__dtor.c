/* class_141f1d238::~class_141f1d238 @ 0x141038a20
 * name: class_141f1d238::~class_141f1d238 (vtable); C name class_141f1d238__dtor
 * 175 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038a4a sub_14103b880
 *   0x141038a5d sub_141041b60
 *   0x141038a73 sub_141038cb0
 *   0x141038a80 void AK::MemoryMgr::Free(int, void*)
 *   0x141038a97 sub_14103fff0
 *   0x141038ab8 sub_1410370d0
 * tail calls:
 *   class_141f1b480::~class_141f1b480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a150 g_141f1a150 stored
 *   0x141f1d1b0 g_141f1d1b0 stored
 *   0x141f1d238 g_141f1d238 stored
 *   0x141f1d2b0 g_141f1d2b0 stored
 * destructor of class_141f1d238 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1d238__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d238; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x144_8 */

struct s_141038cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141038a20 class_141f1d238__dtor (175 bytes)
// likely: that there is no result (heuristic)
void class_141f1d238__dtor(struct class_141f1d238 *this)
{
    void *v1;
    struct s_141038cb0_0 *v2;

    this->vt = (void *)&g_141f1d238;
    v1 = (void *)this + 160;
    *(ptr_u *)v1 = (void *)&g_141f1d2b0;
    sub_14103b880(this, 1);
    this->f0x144_8 = this->f0x144_8 & 0xfc;
    sub_141041b60((void *)this + 304);
    v2 = (struct s_141038cb0_0 *)this->f0x100_64;
    if (v2 != NULL) {
        sub_141038cb0(v2, 0);
        AK__MemoryMgr__Free(14) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_14103fff0((void *)this + 168);
    *(ptr_u *)v1 = (void *)&g_141f1a150;
    this->vt = (void *)&g_141f1d1b0;
    sub_1410370d0((void *)this + 112);
    class_141f1b480__dtor((struct class_141f1b480 *)this); return;
}
