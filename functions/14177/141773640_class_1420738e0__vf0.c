/* class_1420738e0::vf0 @ 0x141773640
 * name: class_1420738e0::vf0 (vtable); C name class_1420738e0__vf0
 * 260 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba2f
 * calls:
 *   0x141773669 (indirect)
 *   0x14177367b sub_141773420
 *   0x141773692 sub_141776190
 *   0x1417736bf (indirect)
 *   0x1417736e1 (indirect)
 *   0x141773710 (indirect)
 *   0x14177372d sub_1417734d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x2c_8, f0x8080_64, f0x8088_64, f0x8090_32, f0x80b0_64, f0x80b8_64 */

// 0x141773640 class_1420738e0__vf0 (260 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf0(struct class_1420738e0 *this, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_38 = 0xfffffffffffffffe;
    this->vt->vf2(this) /* likely */;
    v1 = (void *)this + 0x80c8;
    shadow_0 = (uint64_t)v1;
    sub_141773420(v1);
    this->f0x2c_8 = 1;
    sub_141776190((void *)this + 8, a2, a3);
    this->f0x8080_64 = (uint64_t)this == 0xfffffffffffffff8 ? 0 : (uint64_t)this + 56;
    this->f0x8088_64 = (uint64_t)&this->f0x8_64;
    this->f0x8090_32 = a4;
    if ((uint8_t)VCALL(&this->f0x8_64, 3)((void *)this + 8) /* likely */ != 0) {
        shadow_3 = 0xfa1af31;
        v2 = (void *)this->f0x8080_64;
        VCALL(v2, 3)(v2, &shadow_3, 4) /* likely */;
        if ((uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3) != 0) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(this->f0x80b0_64 + ((uint64_t)v3 << 3));
                VCALL(v4, 0)(v4) /* likely */;
                v5 = v3 + 1;
                v3 = v5;
            } while (v3 < (uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3));
        }
    }
    sub_1417734d0(v1);
    return;
}
