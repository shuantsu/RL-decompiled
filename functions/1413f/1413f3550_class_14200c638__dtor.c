/* class_14200c638::~class_14200c638 @ 0x1413f3550
 * name: class_14200c638::~class_14200c638 (vtable); C name class_14200c638__dtor
 * 144 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3570 (indirect)
 *   0x1413f3594 (indirect)
 *   0x1413f35b3 (indirect)
 *   0x1413f35bf sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c638 g_14200c638 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200c638 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c638__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c638; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f3550 class_14200c638__dtor (144 bytes)
// likely: that there is no result (heuristic)
void class_14200c638__dtor(struct class_14200c638 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v10;
    uint32_t v5, v9;
    struct s_14135f700_0 *v11;

    v1 = this->f0x30_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = (void *)(this->f0x28_64 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    v11 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    this->vt = (void *)&g_14200c638;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
