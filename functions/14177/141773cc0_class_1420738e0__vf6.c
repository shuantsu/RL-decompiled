/* class_1420738e0::vf6 @ 0x141773cc0
 * name: class_1420738e0::vf6 (vtable); C name class_1420738e0__vf6
 * 212 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba8f
 * calls:
 *   0x141773cee sub_141773420
 *   0x141773cfa (indirect)
 *   0x141773d2b (indirect)
 *   0x141773d47 (indirect)
 *   0x141773d5f (indirect)
 *   0x141773d68 (indirect)
 *   0x141773d81 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32, f0x8098_64 */

// 0x141773cc0 class_1420738e0__vf6 (212 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf6(struct class_1420738e0 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t local_28;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_28 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    shadow_3 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0 || (this->f0x8090_32 & a3) == 0) {
        sub_1417734d0(v1);
        return;
    }
    v2 = (void *)this->f0x8080_64;
    if (v2 != NULL) {
        *(uint8_t *)shadow_0 = 2;
        VCALL(v2, 3)(v2, shadow_0, 1) /* likely */;
        *(uint32_u *)shadow_0 = 4;
        VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
        *(uint32_u *)shadow_0 = a2;
        VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
    }
    if (a2 == this->vt->vf21(this) /* likely */) {
        this->f0x8098_64 = 0;
    }
    sub_1417734d0(v1);
    return;
}
