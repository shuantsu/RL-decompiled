/* class_141b7eaa0::vf9 @ 0x1405ad430
 * name: class_141b7eaa0::vf9 (vtable); C name class_141b7eaa0__vf9
 * 157 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ad43c (indirect)
 *   0x1405ad46e sub_140afe970
 *   0x1405ad4b1 sub_140324c10
 * tail calls:
 *   sub_1403a7810
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 9, overrides sub_1403a7810; also inherited by 236 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 9 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 9 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 9 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 9 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 9 of 0x141b99500 vtable_141b99500 [code]
 *   slot 9 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 9 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 9 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 9 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 9 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 9 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 9 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 9 of 0x141ba7550 vtable_141ba7550 [code]
 *   slot 9 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 9 of 0x141bab880 vtable_141bab880 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

struct s_140afe970_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ad430 class_141b7eaa0__vf9 (157 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf9(struct class_141b7eaa0 *this)
{
    int32_t v1, v3, v5;
    uint64_t v2, v7;
    struct s_140afe970_0 *v4;
    uint32_t v6;

    this->vt->vf188(this) /* likely */;
    v1 = this->f0x68_32;
    if (v1 == 0) {
        return sub_1403a7810(this);
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x60_64);
            if (v4 != NULL) {
                sub_140afe970(v4);
            }
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x68_32);
    }
    v6 = this->f0x6c_32;
    this->f0x68_32 = 0;
    if (v6 != 0) {
        this->f0x6c_32 = 0;
        v7 = this->f0x60_64;
        if (v7 != 0) {
            this->f0x60_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    return sub_1403a7810(this);
}
