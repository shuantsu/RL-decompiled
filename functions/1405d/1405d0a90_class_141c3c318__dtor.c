/* class_141c3c318::~class_141c3c318 @ 0x1405d0a90
 * name: class_141c3c318::~class_141c3c318 (vtable); C name class_141c3c318__dtor
 * 113 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0aee free (import)
 * tail calls:
 *   class_141c3c118::~class_141c3c118
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c110 g_141c3c110 stored
 *   0x141c3c318 g_141c3c318 stored
 *   0x141c3c500 g_141c3c500 stored
 * destructor of class_141c3c318 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c3c318__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x90_64, f0xa0_64, f0xa8_64, f0xb0_64 */

// 0x1405d0a90 class_141c3c318__dtor (113 bytes)
// likely: that there is no result (heuristic)
void class_141c3c318__dtor(struct class_141c3c318 *this)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    this->vt = (void *)&g_141c3c318;
    this->f0x8_64 = (uint64_t)&g_141c3c500;
    this->f0x90_64 = (uint64_t)&g_141c3c110;
    v1 = this->f0xa8_64;
    v2 = this->f0xa0_64;
    v3 = this->f0xb0_64;
    v4 = v2 < v1 ? v2 : v1;
    v5 = (void *)(v3 + v4);
    while (v4 != 0) {
        v5 = v5 - 1;
        *(uint8_t *)v5 = 0;
        v4 = v4 - 1;
    }
    free(v3, v5) /* likely */;
    class_141c3c118__dtor((struct class_141c3c118 *)this); return;
}
