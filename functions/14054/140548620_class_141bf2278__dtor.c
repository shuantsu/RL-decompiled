/* class_141bf2278::~class_141bf2278 @ 0x140548620
 * name: class_141bf2278::~class_141bf2278 (vtable); C name class_141bf2278__dtor
 * 102 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140548633 sub_1405535e0
 *   0x14054864c (indirect)
 *   0x14054867a sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141beec30 u"An FRenderResource was deleted without being released first!"
 * globals:
 *   0x141b7b258 g_141b7b258 addr|stored
 *   0x141bf2278 g_141bf2278 stored
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141bf2278 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141bf2278__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf2278; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x28_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140548620 class_141bf2278__dtor (102 bytes)
// likely: that there is no result (heuristic)
void class_141bf2278__dtor(struct class_141bf2278 *this)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141bf2278;
    sub_1405535e0(this);
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 238)(v2, v1) /* likely */;
    }
    this->vt = (void *)&g_141b7b258;
    if ((this->f0x20_8 & 1) != 0 && *(uint32_u *)&g_1423b8e34 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"An FRenderResource was deleted without being released first!") /* likely */;
    }
    return;
}
