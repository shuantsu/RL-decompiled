/* class_1420738e0::vf24 @ 0x1417759c0
 * name: class_1420738e0::vf24 (vtable); C name class_1420738e0__vf24
 * 179 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417759e6 sub_141773420
 *   0x141775a5d sub_1417734d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x80b0_64, f0x80b8_64 */

// 0x1417759c0 class_1420738e0__vf24 (179 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf24(struct class_1420738e0 *this, uint64_t a2)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3;
    uint32_t v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    if ((uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3) == 0) {
        sub_1417734d0(v1);
        return;
    }
    v2 = this->f0x80b0_64;
    v3 = 0;
    for (;;) {
        v4 = (void *)(v2 + (v3 << 3));
        if (*(uint64_u *)v4 == a2) break;
        v5 = (uint32_t)v3 + 1;
        if (v5 >= (uint32_t)((this->f0x80b8_64 - v2) >> 3)) {
            sub_1417734d0(v1);
            return;
        }
        v3 = v5;
    }
    v6 = (void *)this->f0x80b8_64;
    if ((uint32_t)v3 != (uint32_t)(((uint64_t)v6 - v2) >> 3) - 1) {
        *(uint64_u *)v4 = *(uint64_u *)(v6 - 8);
    }
    this->f0x80b8_64 = this->f0x80b8_64 - 8;
    sub_1417734d0(v1);
    return;
}
