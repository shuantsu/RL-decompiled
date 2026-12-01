/* class_141b7eaa0::vf86 @ 0x1405cb3c0
 * name: class_141b7eaa0::vf86 (vtable); C name class_141b7eaa0__vf86
 * 73 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb3c9 sub_1404267e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 86, introduced; also inherited by 262 classes)
 * vtable slots:
 *   slot 86 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 86 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 86 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 86 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 86 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 86 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 86 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 86 of 0x141b99500 vtable_141b99500 [code]
 *   slot 86 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 86 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 86 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 86 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 86 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 86 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 86 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 86 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1405cb3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405cb3c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb3c0_32) == 136, "");

// 0x1405cb3c0 class_141b7eaa0__vf86 (73 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf86(struct class_141b7eaa0 *this)
{
    uint64_t v1;
    struct s_1405cb3c0_32 *v2;

    v1 = sub_1404267e0();
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_1405cb3c0_32 *)this->f0x50_64;
    while (v2 != NULL) {
        if ((uint64_t)v2 == v1) {
            return 1;
        }
        v2 = (struct s_1405cb3c0_32 *)v2->f0x80_64;
    }
    return 0;
}
