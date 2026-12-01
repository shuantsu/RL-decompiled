/* class_141bf1660::~class_141bf1660 @ 0x140548520
 * name: class_141bf1660::~class_141bf1660 (vtable); C name class_141bf1660__dtor
 * 96 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140548546 (indirect)
 *   0x140548574 sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141beec30 u"An FRenderResource was deleted without being released first!"
 * globals:
 *   0x141b7b258 g_141b7b258 addr|stored
 *   0x141bf1660 g_141bf1660 stored
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141bf1660 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141bf1660__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf1660; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x28_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140548520 class_141bf1660__dtor (96 bytes)
// likely: the result (heuristic)
uint64_t class_141bf1660__dtor(struct class_141bf1660 *this)
{
    uint64_t v1, v3;
    void *v2;

    this->vt = (void *)&g_141bf1660;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 237)(v2, v1) /* likely */;
    }
    this->vt = (void *)&g_141b7b258;
    if ((this->f0x20_8 & 1) == 0 || *(uint32_u *)&g_1423b8e34 != 0) {
        v3 = (uint64_t)&g_141b7b258;
    } else {
        v3 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"An FRenderResource was deleted without being released first!") /* likely */;
    }
    return v3;
}
