/* class_1420803a0::vf0 @ 0x1417ef530
 * name: class_1420803a0::vf0 (vtable); C name class_1420803a0__vf0
 * 95 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ef563 (indirect)
 *   0x1417ef585 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080320 g_142080320 stored
 *   0x1420803a0 g_1420803a0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420803a0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: void class_1420803a0__vf0(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420803a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1417ef530 class_1420803a0__vf0 (95 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420803a0__vf0(struct class_1420803a0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2, *v3;

    if (this != NULL) {
        this->vt = (void *)&g_1420803a0;
        v1 = this->f0x20_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
            this->f0x20_64 = 0;
        }
        this->vt = (void *)&g_142080320;
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, this) /* likely */;
    }
    return;
}
