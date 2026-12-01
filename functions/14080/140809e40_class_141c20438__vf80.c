/* class_141c20438::vf80 @ 0x140809e40
 * name: class_141c20438::vf80 (vtable); C name class_141c20438__vf80
 * 92 bytes, 8 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b7eaa0::vf80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 80, overrides class_141b7eaa0::vf80; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c20438 vtable_141c20438 [code]
 *   slot 80 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 80 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 80 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 80 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 80 of 0x141eda310 vtable_141eda310 [code]
 *   slot 80 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 80 of 0x141edb440 vtable_141edb440 [code]
 *   slot 80 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 80 of 0x141edc570 vtable_141edc570 [code]
 *   slot 80 of 0x141edce08 vtable_141edce08 [code]
 *   slot 80 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf99 at 0x1405c3af3, through class_141c20438::vf80
 * virtual caller (likely): class_141b7eaa0::vf169 at 0x1408144b4, through class_141b7eaa0::vf80
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x208_64, f0x440_64 */

struct s_140809e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809e40_32) == 608, "");

// 0x140809e40 class_141c20438__vf80 (92 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf80(struct class_141c20438 *this, void *a2, void *a3)
{
    struct s_140809e40_32 *v1;
    struct class_141c20438 *v2;

    v1 = (struct s_140809e40_32 *)this->f0x440_64;
    if ((uint64_t)v1 == this->f0x208_64) {
        class_141b7eaa0__vf80((struct class_141b7eaa0 *)this, a2, a3); return;
    }
    if (!((this->f0x10_32 >> 25) & 1)) {
        v2 = this;
        for (;;) {
            if (((uint64_t)v2->f0x10_32 & 0x600) != 0) break;
            v2 = (struct class_141c20438 *)v2->f0x40_64;
            if (v2 == NULL) {
                class_141b7eaa0__vf80((struct class_141b7eaa0 *)this, a2, a3); return;
            }
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x25c_32;
        *(uint32_u *)a3 = *(uint32_u *)(this->f0x440_64 + 600);
        return;
    }
    class_141b7eaa0__vf80((struct class_141b7eaa0 *)this, a2, a3); return;
}
