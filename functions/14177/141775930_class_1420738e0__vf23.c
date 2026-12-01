/* class_1420738e0::vf23 @ 0x141775930
 * name: class_1420738e0::vf23 (vtable); C name class_1420738e0__vf23
 * 128 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbbf7
 * calls:
 *   0x14177595e sub_141773420
 *   0x141775986 sub_141753c30
 *   0x14177599a sub_1417734d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x80b0_64, f0x80b8_64, f0x80c0_64 */

// 0x141775930 class_1420738e0__vf23 (128 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf23(struct class_1420738e0 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    v2 = this->f0x80b8_64;
    if (this->f0x80c0_64 <= v2) {
        sub_141753c30((void *)this + 0x80b0, (uint32_t)(((int64_t)(v2 - this->f0x80b0_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)this->f0x80b8_64 = a2;
    this->f0x80b8_64 = this->f0x80b8_64 + 8;
    sub_1417734d0(v1);
    return;
}
