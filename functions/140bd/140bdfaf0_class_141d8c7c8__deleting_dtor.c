/* class_141d8c7c8::~class_141d8c7c8 (deleting) @ 0x140bdfaf0
 * name: class_141d8c7c8::~class_141d8c7c8 (deleting) (vtable); C name class_141d8c7c8__deleting_dtor
 * 304 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdfb2d sub_140396550
 *   0x140bdfb51 sub_140396550
 *   0x140bdfb61 sub_14119be40
 *   0x140bdfb71 (indirect)
 *   0x140bdfb82 (indirect)
 *   0x140bdfb93 sub_140c375d0
 *   0x140bdfba5 sub_140324820
 *   0x140bdfbbb sub_140324820
 *   0x140bdfbd1 sub_140324820
 *   0x140bdfbf1 sub_140324820
 *   0x140bdfc08 sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a120 u"FSecureSocket::~FSecureSocket this=%p Socket=%p"
 *   0x141d7a320 u"FSecureSocket::Close this=%p Socket=%p"
 * globals:
 *   0x141d839f0 g_141d839f0 stored
 *   0x141d8c7c8 g_141d8c7c8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8c7c8 (slot 0 * destructor of class_141d8c7c8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i64@rax class_141d8c7c8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x68_64, f0x70_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14119be40_0; /* likely: accessed elsewhere (types.h) */

struct s_140c375d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bdfaf0 class_141d8c7c8__deleting_dtor (304 bytes)
// likely: the result (heuristic)
struct class_141d8c7c8 *class_141d8c7c8__deleting_dtor(struct class_141d8c7c8 *this, uint8_t a2)
{
    struct s_14119be40_0 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7;

    this->vt = (void *)&g_141d8c7c8;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::~FSecureSocket this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::Close this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    v1 = (struct s_14119be40_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14119be40(v1);
        this->f0x28_64 = 0;
    }
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 2)(v2) /* likely */;
    v3 = *(ptr_u *)&g_14250ade0;
    VCALL(v3, 9)(v3, this->f0x20_64) /* likely */;
    this->f0x20_64 = 0;
    sub_140c375d0(*(uint64_u *)&g_14250ade0, this);
    this->f0x70_64 = 0;
    v4 = this->f0x68_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x68_64 = 0;
    }
    this->f0x50_64 = 0;
    v5 = this->f0x48_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x48_64 = 0;
    }
    this->f0x40_64 = 0;
    v6 = this->f0x38_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x38_64 = 0;
    }
    this->vt = (void *)&g_141d839f0;
    this->f0x18_64 = 0;
    v7 = this->f0x10_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
