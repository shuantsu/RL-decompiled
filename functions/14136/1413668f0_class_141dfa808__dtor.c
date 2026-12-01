/* class_141dfa808::~class_141dfa808 @ 0x1413668f0
 * name: class_141dfa808::~class_141dfa808 (vtable); C name class_141dfa808__dtor
 * 129 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141366923 sub_141365b10
 *   0x141366950 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa808 g_141dfa808 stored
 * destructor of class_141dfa808 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfa808__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa808; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413668f0 class_141dfa808__dtor (129 bytes)
// likely: that there is no result (heuristic)
void class_141dfa808__dtor(struct class_141dfa808 *this)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_14135f700_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa808;
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        shadow_0 = (uint64_t)this;
        sub_141365b10(v1 + 24, &shadow_0);
    }
    v2 = (void *)this + 48;
    v3 = 2;
    do {
        v2 = v2 - 8;
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
