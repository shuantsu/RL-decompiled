/* class_142012700::~class_142012700 @ 0x1413f7c60
 * name: class_142012700::~class_142012700 (vtable); C name class_142012700__dtor
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7c8a sub_14135f700
 *   0x1413f7cae (indirect)
 *   0x1413f7cbf (indirect)
 * tail calls:
 *   class_141dfd6e0::~class_141dfd6e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012700 g_142012700 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142012700 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142012700__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012700; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x50_64, f0x58_64 */

// 0x1413f7c60 class_142012700__dtor (111 bytes)
// likely: that there is no result (heuristic)
void class_142012700__dtor(struct class_142012700 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint32_t v5;

    this->vt = (void *)&g_142012700;
    v1 = this->f0x58_64;
    v2 = (void *)(v1 & 0xfffffffffffffffc);
    if (((v2 != NULL) & (((uint8_t)v1 & 3) != 0)) != 0) {
        sub_14135f700(v2);
    }
    v3 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, this->f0x38_64) /* likely */;
    class_141dfd6e0__dtor((struct class_141dfd6e0 *)this); return;
}
