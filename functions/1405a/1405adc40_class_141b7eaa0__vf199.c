/* class_141b7eaa0::vf199 @ 0x1405adc40
 * name: class_141b7eaa0::vf199 (vtable); C name class_141b7eaa0__vf199
 * 119 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405adc5a GetOutermost
 *   0x1405adc65 GetOutermost
 *   0x1405adcae (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 199, introduced; also inherited by 246 classes)
 * vtable slots:
 *   slot 199 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 199 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 199 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 199 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 199 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 199 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 199 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 199 of 0x141b99500 vtable_141b99500 [code]
 *   slot 199 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 199 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 199 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 199 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 199 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 199 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 199 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 199 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf199(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

// 0x1405adc40 class_141b7eaa0__vf199 (119 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf199(struct class_141b7eaa0 *this)
{
    struct s_1403ac990_0 *v1;
    uint64_t v2;
    void *v3;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403ac990_0 *)this->f0xe0_64;
    if (v1 != NULL) {
        v2 = GetOutermost(v1);
        if (GetOutermost(this) != v2) {
            v3 = (void *)(uint64_t)this->vt;
            shadow_0 = 0;
            ((struct class_141b7eaa0_vtbl *)v3)->vf108(this, 0, local_18, 1, 0, 0, 0, 0x3f800000) /* likely */;
        }
    }
    return;
}
