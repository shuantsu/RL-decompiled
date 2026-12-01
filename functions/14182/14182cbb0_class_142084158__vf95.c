/* class_142084158::vf95 @ 0x14182cbb0
 * name: class_142084158::vf95 (vtable); C name class_142084158__vf95
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 82 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182cbe7 sub_141748260
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084ed0 "Actor::getContactReportThreshold: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf95(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14182cbb0 class_142084158__vf95 (82 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf95(struct class_142084158 *this)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 48)(v1) /* likely */; return;
    }
    if (*(uint64_u *)&g_1425578c8 != (uint64_t)v1) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 389, 0, "Actor::getContactReportThreshold: Actor must be dynamic!");
        return;
    }
    __trap("bp");
}
