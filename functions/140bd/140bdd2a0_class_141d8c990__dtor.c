/* class_141d8c990::~class_141d8c990 @ 0x140bdd2a0
 * name: class_141d8c990::~class_141d8c990 (vtable); C name class_141d8c990__dtor
 * 417 bytes, 23 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd2cd sub_140396550
 *   0x140bdd2ef sub_140396550
 *   0x140bdd309 sub_140c17b50
 *   0x140bdd31f (indirect)
 *   0x140bdd335 (indirect)
 *   0x140bdd346 sub_140c375d0
 *   0x140bdd35e sub_140324820
 *   0x140bdd37d sub_140324820
 *   0x140bdd39c sub_140324820
 *   0x140bdd3b5 sub_140324820
 *   0x140bdd3cb sub_140324820
 *   0x140bdd3e1 sub_140324820
 *   0x140bdd3f7 sub_140324820
 *   0x140bdd40d sub_140324820
 *   0x140bdd42d sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e2f0 u"FWebSocket::~FWebSocket this=%p"
 *   0x141d7e3f0 u"FWebSocket::Close this=%p WebSocketState=%d"
 * globals:
 *   0x141d839f0 g_141d839f0 addr|stored
 *   0x141d8c990 g_141d8c990 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * destructor of class_141d8c990 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d8c990__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64, … (21 in all) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c17b50_0; /* likely: accessed elsewhere (types.h) */

struct s_140c375d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bdd2a0 class_141d8c990__dtor (417 bytes)
// likely: that there is no result (heuristic)
void class_141d8c990__dtor(struct class_141d8c990 *this)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2, *v4;

    this->vt = (void *)&g_141d8c990;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FWebSocket::~FWebSocket this=%p", this) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FWebSocket::Close this=%p WebSocketState=%d", this, this->f0x38_32) /* likely */;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140c17b50(*(uint64_u *)&g_14250ade0, v1);
        this->f0xb0_64 = 0;
    }
    this->f0x38_32 = 0;
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 2)(v2) /* likely */;
    v3 = this->f0x20_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14250ade0;
        VCALL(v4, 9)(v4, v3) /* likely */;
        this->f0x20_64 = 0;
    }
    sub_140c375d0(*(uint64_u *)&g_14250ade0, this);
    this->f0xc8_64 = 0;
    v5 = this->f0xc0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v6 = this->f0xa0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x90_64 = 0;
    v7 = this->f0x88_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x78_64 = 0;
    v8 = this->f0x70_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v9 = this->f0x60_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x60_64 = 0;
    }
    this->f0x58_64 = 0;
    v10 = this->f0x50_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x50_64 = 0;
    }
    this->f0x48_64 = 0;
    v11 = this->f0x40_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x40_64 = 0;
    }
    this->f0x30_64 = 0;
    v12 = this->f0x28_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x28_64 = 0;
    }
    this->vt = (void *)&g_141d839f0;
    this->f0x18_64 = 0;
    v13 = this->f0x10_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x10_64 = 0;
    }
    return;
}
