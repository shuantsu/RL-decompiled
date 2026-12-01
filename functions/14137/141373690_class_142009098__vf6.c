/* class_142009098::vf6 @ 0x141373690
 * name: class_142009098::vf6 (vtable); C name class_142009098__vf6
 * 120 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413736ac EnterCriticalSection (import)
 *   0x1413736bf sub_1413ab740
 *   0x1413736d0 sub_1413ab740
 *   0x1413736e2 sub_1413ab9c0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc8_64 */

struct s_1413ab740_0; /* likely: accessed elsewhere (types.h) */

// 0x141373690 class_142009098__vf6 (120 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf6(struct class_142009098 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    if (a2 < this->f0x60_64) {
        if (a2 < sub_1413ab740(this->f0xc8_64)) {
            a2 = sub_1413ab740(this->f0xc8_64);
        }
    }
    this->f0x60_64 = sub_1413ab9c0(this->f0xc8_64, a2);
    LeaveCriticalSection(v1) /* likely */; return;
}
