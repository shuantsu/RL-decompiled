/* class_141c9b858::vf9 @ 0x14077e010
 * name: class_141c9b858::vf9 (vtable); C name class_141c9b858__vf9
 * 153 bytes, 15 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077e01e sub_1403a7810
 *   0x14077e04a sub_1407fc930
 *   0x14077e08b sub_140786820
 *   0x14077e09e sub_140792700
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9b858 (slot 9, overrides sub_1403a7810; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141c9b858 vtable_141c9b858 [code]
 *   slot 9 of 0x141ec77c0 vtable_141ec77c0 [code]
 * interface:
 *   signature: i64@rax class_141c9b858__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9b858; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x70_64, f0x78_32 */

struct s_14077e010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e010_32) == 16, "");

// 0x14077e010 class_141c9b858__vf9 (153 bytes)
// likely: the result (heuristic)
uint64_t class_141c9b858__vf9(struct class_141c9b858 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_14077e010_32 *v3;
    uint32_t v5;
    struct class_141c9b858 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403a7810(this);
    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x70_64);
            if (v3 == NULL) goto continue_b5;
            if (v3->f0x8_64 != 0) {
                sub_1407fc930(__noarg, v3, this);
            }
        continue_b5:
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    v5 = this->f0x10_32;
    if ((v5 >> 25) & 1) {
        return v5;
    }
    v6 = this;
    do {
        if (((uint64_t)v6->f0x10_32 & 0x600) != 0) {
            return (uint64_t)v6;
        }
        v6 = (struct class_141c9b858 *)v6->f0x40_64;
    } while (v6 != NULL);
    shadow_0 = (uint64_t)this;
    v6 = (struct class_141c9b858 *)sub_140786820();
    if (v6 != NULL) {
        v6 = (struct class_141c9b858 *)sub_140792700((void *)v6 + 88, &shadow_0);
    }
    return (uint64_t)v6;
}
