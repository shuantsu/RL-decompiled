/* class_142015520::~class_142015520 @ 0x1414593c0
 * name: class_142015520::~class_142015520 (vtable); C name class_142015520__dtor
 * 117 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414593f9 sub_14135f700
 *   0x14145941b (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015520 g_142015520 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142015520 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142015520__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414593c0 class_142015520__dtor (117 bytes)
// likely: that there is no result (heuristic)
void class_142015520__dtor(struct class_142015520 *this)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct s_14135f700_0 *v3;

    this->vt = (void *)&g_142015520;
    v1 = this->f0x18_64;
    v2 = (void *)(this->f0x10_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = this->f0x10_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
