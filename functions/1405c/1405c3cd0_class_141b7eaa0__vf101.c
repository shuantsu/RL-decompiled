/* class_141b7eaa0::vf101 @ 0x1405c3cd0
 * name: class_141b7eaa0::vf101 (vtable); C name class_141b7eaa0__vf101
 * 84 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c3d04 sub_140b04ca0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 101, introduced; also inherited by 218 classes)
 * vtable slots:
 *   slot 101 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 101 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 101 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 101 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 101 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 101 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 101 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 101 of 0x141b99500 vtable_141b99500 [code]
 *   slot 101 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 101 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 101 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 101 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 101 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 101 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 101 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 101 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf101(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_140b04ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c3cd0 class_141b7eaa0__vf101 (84 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf101(struct class_141b7eaa0 *this)
{
    int32_t v1, v3, v5;
    uint64_t v2;
    struct s_140b04ca0_0 *v4;

    v1 = this->f0x68_32;
    if (v1 == 0) {
        return;
    }
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x60_64);
        if (v4 != NULL) {
            sub_140b04ca0(v4, 0, 0);
        }
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)this->f0x68_32);
    return;
}
