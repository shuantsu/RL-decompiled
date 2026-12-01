/* class_14200c638::~class_14200c638 (3) @ 0x1413f36a0
 * name: class_14200c638::~class_14200c638 (3) (vtable); C name class_14200c638__dtor_3
 * 169 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f36b6 sub_14137b5a0
 *   0x1413f36dc (indirect)
 *   0x1413f36fd (indirect)
 *   0x1413f371c (indirect)
 *   0x1413f3728 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c638 g_14200c638 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200c638 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c638__dtor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c638; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f36a0 class_14200c638__dtor_3 (169 bytes)
// likely: that there is no result (heuristic)
void class_14200c638__dtor_3(struct class_14200c638 *this)
{
    struct s_14137b5a0_0 *v1;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v10, *v11, *v13;
    uint32_t v4, v8, v12;
    struct s_14135f700_0 *v14;

    v1 = (struct s_14137b5a0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    v10 = (void *)(this->f0x28_64 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    v14 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    this->vt = (void *)&g_14200c638;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
