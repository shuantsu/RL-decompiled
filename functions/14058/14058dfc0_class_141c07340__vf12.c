/* class_141c07340::vf12 @ 0x14058dfc0
 * name: class_141c07340::vf12 (vtable); C name class_141c07340__vf12
 * 116 bytes, 12 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058dfc9 sub_1403aa140
 *   0x14058dfd8 sub_1404a3010
 *   0x14058e021 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07340 (slot 12, overrides sub_1403aa140; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141c07340 vtable_141c07340 [code]
 *   slot 12 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 12 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 12 of 0x141c08038 vtable_141c08038 [code]
 *   slot 12 of 0x141c08348 vtable_141c08348 [code]
 *   slot 12 of 0x141c08968 vtable_141c08968 [code]
 *   slot 12 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 12 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 12 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 12 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 12 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 12 of 0x141d5eb78 vtable_141d5eb78 [code]
 *   slot 12 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 12 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 12 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c07340__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x118_64, f0x248_64 */

struct s_14058dfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14058dfc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058dfc0_32) == 136, "");

// 0x14058dfc0 class_141c07340__vf12 (116 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf12(struct class_141c07340 *this)
{
    uint64_t v1;
    struct s_14058dfc0_32 *v2;
    void *v3;

    sub_1403aa140(this);
    if (this->f0x118_64 == 0) {
        return;
    }
    v1 = sub_1404a3010();
    if (v1 != 0) {
        v2 = (struct s_14058dfc0_32 *)this->f0x50_64;
        if (v2 == NULL) goto L_14058e00d;
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_14058dfc0_32 *)v2->f0x80_64;
            if (v2 == NULL) goto L_14058e00d;
        }
    }
    if (this->f0x248_64 != 0) {
        this->f0x118_64 = 0;
        return;
    }
L_14058e00d:
    v3 = (void *)this->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    this->f0x118_64 = 0;
    return;
}
