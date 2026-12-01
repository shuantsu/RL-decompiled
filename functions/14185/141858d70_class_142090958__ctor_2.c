/* class_142090958::class_142090958 (2) @ 0x141858d70
 * name: class_142090958::class_142090958 (2) (vtable); C name class_142090958__ctor_2
 * 65 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141858d9f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142090958 g_142090958 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142090958 [likely: installs]
 * interface:
 *   signature: i64@rax class_142090958__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090958; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x141858d70 class_142090958__ctor_2 (65 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_142090958__ctor_2(struct class_142090958 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    this->vt = (void *)&g_142090958;
    v1 = this->f0x38_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_142090958;
    } else {
        v3 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v3, 5)(v3, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x38_64 = 0;
    }
    return v2;
}
