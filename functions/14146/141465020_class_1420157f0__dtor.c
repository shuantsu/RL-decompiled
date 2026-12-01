/* class_1420157f0::~class_1420157f0 @ 0x141465020
 * name: class_1420157f0::~class_1420157f0 (vtable); C name class_1420157f0__dtor
 * 114 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146504c sub_14135f700
 *   0x141465060 class_141dfa7f0::~class_141dfa7f0
 *   0x14146507d (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008828 g_142008828 stored
 *   0x1420157d0 g_1420157d0 stored
 *   0x1420157d8 g_1420157d8 stored
 *   0x1420157f0 g_1420157f0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420157f0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420157f0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420157f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x48_64, f0x50_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141465020 class_1420157f0__dtor (114 bytes)
// likely: that there is no result (heuristic)
void class_1420157f0__dtor(struct class_1420157f0 *this)
{
    struct s_14135f700_0 *v1;
    void *v2;

    this->f0x38_64 = (uint64_t)&g_1420157d0;
    this->f0x48_64 = (uint64_t)&g_1420157d8;
    v1 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x48_64 = (uint64_t)&g_142008828;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&this->f0x38_64);
    this->vt = (void *)&g_1420157f0;
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, this->f0x10_64) /* likely */;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
