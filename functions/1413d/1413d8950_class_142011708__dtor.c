/* class_142011708::~class_142011708 @ 0x1413d8950
 * name: class_142011708::~class_142011708 (vtable); C name class_142011708__dtor
 * 146 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d8977 sub_14135f700
 *   0x1413d8985 sub_14135f700
 *   0x1413d8998 (indirect)
 *   0x1413d89a9 (indirect)
 *   0x1413d89c5 sub_14143d0c0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420115c0 g_1420115c0 stored
 *   0x142011630 g_142011630 stored
 *   0x142011638 g_142011638 stored
 *   0x142011708 g_142011708 stored
 *   0x142011710 g_142011710 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142011708 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142011708__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x40_64, f0x58_64, f0x60_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d8950 class_142011708__dtor (146 bytes)
// likely: that there is no result (heuristic)
void class_142011708__dtor(struct class_142011708 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v4;

    this->vt = (void *)&g_142011708;
    this->f0x10_64 = (uint64_t)&g_142011710;
    v1 = (struct s_14135f700_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x58_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x40_64) /* likely */;
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x28_64) /* likely */;
    this->vt = (void *)&g_142011630;
    this->f0x10_64 = (uint64_t)&g_142011638;
    sub_14143d0c0((void *)this + 24);
    this->f0x10_64 = (uint64_t)&g_1420115c0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
