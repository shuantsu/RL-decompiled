/* class_1420738e0::vf19 @ 0x141775790
 * name: class_1420738e0::vf19 (vtable); C name class_1420738e0__vf19
 * 257 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbbeb
 * calls:
 *   0x1417757c7 sub_141773420
 *   0x141775806 (indirect)
 *   0x141775854 (indirect)
 *   0x141775872 sub_1417734d0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf19(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8090_32, f0x80b0_64, f0x80b8_64 */

// 0x141775790 class_1420738e0__vf19 (257 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf19(struct class_1420738e0 *this, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v3, v5, v8;
    uint64_t v6;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    v2 = this->f0x8090_32;
    if ((uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3) != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x80b0_64 + ((uint64_t)v3 << 3));
            VCALL(v4, 2)(v4, v2, a2) /* likely */;
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < (uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3));
    }
    this->f0x8090_32 = a2;
    if ((uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3) != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(this->f0x80b0_64 + (v6 << 3));
            VCALL(v7, 3)(v7, v2, a2) /* likely */;
            v8 = (uint32_t)v6 + 1;
            v6 = v8;
        } while (v8 < (uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3));
    }
    sub_1417734d0(v1);
    return;
}
