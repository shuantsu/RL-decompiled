/* class_141b7eaa0::vf188 @ 0x1405d80b0
 * name: class_141b7eaa0::vf188 (vtable); C name class_141b7eaa0__vf188
 * 146 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d8103 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 188, introduced; also inherited by 254 classes)
 * vtable slots:
 *   slot 188 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 188 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 188 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 188 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 188 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 188 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 188 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 188 of 0x141b99500 vtable_141b99500 [code]
 *   slot 188 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 188 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 188 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 188 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 188 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 188 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 188 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 188 of 0x141bab1c8 vtable_141bab1c8 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf188(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf9 at 0x1405ad43c, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141bab1c8::vf212 at 0x1405ae234, through class_141bab1c8::vf188
 * virtual caller (likely): class_141b7eaa0::vf17 at 0x1405c3d48, through class_141b7eaa0::vf188
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1405d80b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d80b0_32) == 153, "");

// 0x1405d80b0 class_141b7eaa0__vf188 (146 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf188(struct class_141b7eaa0 *this)
{
    int32_t v1, v2;
    int64_t v3;
    struct s_1405d80b0_32 *v4;

    v1 = this->f0x78_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = v1;
    v3 = v1;
    do {
        if (v2 >= (int32_t)this->f0x78_32) goto continue_b7;
        v4 = *(ptr_u *)(this->f0x70_64 + (v3 << 3));
        if (v4 == NULL) goto continue_b7;
        if ((v4->f0x98_8 & 1) != 0) {
            VCALL(v4, 82)(v4, 0) /* likely */;
            if ((v4->f0x98_8 & 1) != 0) goto continue_b7;
        }
        v4->f0x88_64 = 0;
        v4->f0x90_64 = 0;
    continue_b7:
        v3 = v3 - 1;
        v2 = v2 - 1;
    } while (v3 > -1);
    return;
}
