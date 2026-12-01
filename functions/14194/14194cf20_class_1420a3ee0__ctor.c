/* class_1420a3ee0::class_1420a3ee0 @ 0x14194cf20
 * name: class_1420a3ee0::class_1420a3ee0 (vtable); C name class_1420a3ee0__ctor
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194cf4c sub_141856590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a3ee0 g_1420a3ee0 addr|stored
 *   0x1420a4020 g_1420a4020 stored
 * constructor candidate of class_1420a3ee0 [likely: installs]
 * interface:
 *   signature: void class_1420a3ee0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3ee0; /* likely: a class, its layout is in types.h */

// 0x14194cf20 class_1420a3ee0__ctor (66 bytes)
// likely: that there is no result (heuristic)
void class_1420a3ee0__ctor(struct class_1420a3ee0 *this)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a4020;
    v1 = *(ptr_u *)((void *)this + 56);
    if (v1 != NULL) {
        sub_141856590(v1, (uint64_t)*(uint16_u *)((void *)this + 66) << 1);
    }
    this->vt = (void *)&g_1420a3ee0;
    return;
}
