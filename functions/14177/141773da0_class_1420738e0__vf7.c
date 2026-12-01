/* class_1420738e0::vf7 @ 0x141773da0
 * name: class_1420738e0::vf7 (vtable); C name class_1420738e0__vf7
 * 157 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba9b
 * calls:
 *   0x141773dd7 sub_141773420
 *   0x141773de3 (indirect)
 *   0x141773e1b sub_1417767e0
 *   0x141773e24 sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

// 0x141773da0 class_1420738e0__vf7 (157 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf7(struct class_1420738e0 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2;
    uint64_t local_38;
    uint8_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    shadow_0 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)this->vt->vf3(this) /* likely */ != 0 && (this->f0x8090_32 & a4) != 0) {
        local_30 = 3;
        local_28 = a2;
        local_20 = a3;
        local_2c = 8;
        v2 = (void *)this->f0x8080_64;
        if (v2 != NULL) {
            sub_1417767e0(&local_30, v2);
        }
    }
    sub_1417734d0(v1);
    return;
}
