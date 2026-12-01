/* class_141c070f0::class_141c070f0 @ 0x140587a60
 * name: class_141c070f0::class_141c070f0 (vtable); C name class_141c070f0__ctor
 * 45 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587a81 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141c070f0 g_141c070f0 addr|stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141c070f0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141c070f0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140587a60 class_141c070f0__ctor (45 bytes)
// likely: the result (heuristic)
uint64_t class_141c070f0__ctor(struct class_141c070f0 *this)
{
    uint64_t v1, v2;
    void *v3;

    this->vt = (void *)&g_141c070f0;
    v1 = this->f0x8_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_141c070f0;
    } else {
        v3 = *(ptr_u *)&g_1424f43b0;
        v2 = VCALL(v3, 227)(v3, v1) /* likely */;
    }
    return v2;
}
