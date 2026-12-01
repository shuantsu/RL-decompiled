/* class_141dfaa58::~class_141dfaa58 @ 0x140c6ab80
 * name: class_141dfaa58::~class_141dfaa58 (vtable); C name class_141dfaa58__dtor
 * 105 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6ab93 sub_1405535e0
 *   0x140c6abac (indirect)
 *   0x140c6abc6 (indirect)
 *   0x140c6abd6 sub_14135f700
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfaa58 g_141dfaa58 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141dfaa58 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfaa58__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaa58; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x58_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6ab80 class_141dfaa58__dtor (105 bytes)
// likely: that there is no result (heuristic)
void class_141dfaa58__dtor(struct class_141dfaa58 *this)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct s_14135f700_0 *v5;

    this->vt = (void *)&g_141dfaa58;
    sub_1405535e0(this);
    v1 = this->f0x58_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = this->f0x50_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 225)(v4, v3) /* likely */;
    }
    v5 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
