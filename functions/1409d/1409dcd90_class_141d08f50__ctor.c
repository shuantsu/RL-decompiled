/* class_141d08f50::class_141d08f50 @ 0x1409dcd90
 * name: class_141d08f50::class_141d08f50 (vtable); C name class_141d08f50__ctor
 * 119 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d27f0
 * calls:
 *   0x1409dcda2 class_141ca7890::class_141ca7890
 *   0x1409dcdd4 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d08f50 g_141d08f50 stored
 * constructor candidate of class_141d08f50 [likely: installs]
 * interface:
 *   signature: void class_141d08f50__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d08f50; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_32, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64 */

// 0x1409dcd90 class_141d08f50__ctor (119 bytes)
// likely: that there is no result (heuristic)
void class_141d08f50__ctor(struct class_141d08f50 *this)
{
    uint64_t local_18;

    if (this != NULL) {
        class_141ca7890__ctor((struct class_141ca7890 *)this);
        this->vt = (void *)&g_141d08f50;
        local_18 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)this + 328, 16, 16, sub_1402d4060);
        this->f0x2a8_64 = 0;
        this->f0x2b0_64 = 0;
        this->f0x2b8_64 = 0;
        this->f0x2c0_64 = 0;
        this->f0x2a0_32 = 0xffffffff;
    }
    return;
}
