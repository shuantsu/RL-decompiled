/* class_141c3c118::~class_141c3c118 @ 0x1405d0a10
 * name: class_141c3c118::~class_141c3c118 (vtable); C name class_141c3c118__dtor
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0a5d free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c118 g_141c3c118 stored
 *   0x141c3c300 g_141c3c300 stored
 * destructor of class_141c3c118 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c3c118__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x1405d0a10 class_141c3c118__dtor (114 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__dtor(struct class_141c3c118 *this)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    this->vt = (void *)&g_141c3c118;
    this->f0x8_64 = (uint64_t)&g_141c3c300;
    v1 = this->f0x60_64;
    v2 = this->f0x68_64;
    v3 = this->f0x58_64 < v1 ? this->f0x58_64 : v1;
    v4 = (void *)(v2 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v2, v4) /* likely */;
    v5 = (void *)this->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1) /* likely */; return;
}
