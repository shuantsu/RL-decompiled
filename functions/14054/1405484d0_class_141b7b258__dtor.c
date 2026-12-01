/* class_141b7b258::~class_141b7b258 @ 0x1405484d0
 * name: class_141b7b258::~class_141b7b258 (vtable); C name class_141b7b258__dtor
 * 54 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405484fb sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141beec30 u"An FRenderResource was deleted without being released first!"
 * globals:
 *   0x141b7b258 g_141b7b258 addr|stored
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * destructor of class_141b7b258 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141b7b258__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b258; /* likely: a class, its layout is in types.h; fields used here: f0x20_8 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405484d0 class_141b7b258__dtor (54 bytes)
// likely: the result (heuristic)
uint64_t class_141b7b258__dtor(struct class_141b7b258 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141b7b258;
    if ((this->f0x20_8 & 1) == 0 || *(uint32_u *)&g_1423b8e34 != 0) {
        v1 = (uint64_t)&g_141b7b258;
    } else {
        v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"An FRenderResource was deleted without being released first!") /* likely */;
    }
    return v1;
}
