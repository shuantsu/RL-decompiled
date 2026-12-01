/* class_1420003b0::vf2 @ 0x1400c4fc0
 * name: class_1420003b0::vf2 (vtable); C name class_1420003b0__vf2
 * 143 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5050, unwind sub_1400c5080
 * calls:
 *   0x1400c501e (indirect)
 *   0x1400c5041 class_141fff7e0::class_141fff7e0 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c0a8 g_141c3c0a8 stored
 *   0x1420003b0 g_1420003b0 stored
 * class: class_1420003b0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x1420003b0 vtable_1420003b0 [code]
 * interface:
 *   signature: void class_1420003b0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420003b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64 */

// 0x1400c4fc0 class_1420003b0__vf2 (143 bytes)
// likely: that there is no result (heuristic)
void class_1420003b0__vf2(struct class_1420003b0 *this, struct class_1420003b0 *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    a2->vt = (void *)&g_141c3c0a8;
    a2->f0x8_64 = this->f0x8_64;
    a2->f0x10_8 = this->f0x10_8;
    a2->f0x11_8 = this->f0x11_8;
    a2->f0x18_64 = 0;
    v1 = this->f0x18_64;
    this->f0x18_64 = 0;
    local_28 = (uint64_t)a2;
    v2 = (void *)a2->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    a2->f0x18_64 = v1;
    this->f0x11_8 = 1;
    a2->vt = (void *)&g_1420003b0;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 32), (void *)this + 32);
    return;
}
