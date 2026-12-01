/* class_141d5df70::class_141d5df70 @ 0x140b7e930
 * name: class_141d5df70::class_141d5df70 (vtable); C name class_141d5df70__ctor
 * 102 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd400, unwind sub_1419dd420, unwind sub_1419dd440, unwind sub_1419dd460, unwind sub_1419dd480
 * calls:
 *   0x140b7e942 class_141b72ed8::class_141b72ed8 (2)
 *   0x140b7e98a void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141d5df70 g_141d5df70 stored
 * constructor candidate of class_141d5df70 [likely: installs]
 * interface:
 *   signature: void class_141d5df70__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

// 0x140b7e930 class_141d5df70__ctor (102 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__ctor(struct class_141d5df70 *this)
{
    uint64_t local_18;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b7eaa0;
        this->f0xd0_32 = 0;
        this->vt = (void *)&g_141d5df70;
        local_18 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)this + 784, 16, 2, sub_1402d4060);
    }
    return;
}
