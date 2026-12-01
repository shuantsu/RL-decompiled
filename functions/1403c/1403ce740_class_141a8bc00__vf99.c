/* class_141a8bc00::vf99 @ 0x1403ce740
 * name: class_141a8bc00::vf99 (vtable); C name class_141a8bc00__vf99
 * 79 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ce77b sub_1403a6150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141a8bc00 (slot 99, introduced; also inherited by 14 classes)
 * vtable slots:
 *   slot 99 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 99 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 99 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 99 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 99 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 99 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 99 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 99 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 99 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 99 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 99 of 0x141b77418 vtable_141b77418 [code]
 *   slot 99 of 0x141b77e68 vtable_141b77e68 [code]
 *   slot 99 of 0x141b781d8 vtable_141b781d8 [code]
 *   slot 99 of 0x141b78548 vtable_141b78548 [code]
 *   slot 99 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i64@rax class_141a8bc00__vf99(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1403ce740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce740_32) == 80, "");

struct s_1403ce740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce740_33) == 8, "");

// 0x1403ce740 class_141a8bc00__vf99 (79 bytes)
// likely: the result (heuristic)
void *class_141a8bc00__vf99(struct class_141a8bc00 *this, void *a2)
{
    struct s_1403ce740_32 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403ce740_32 *)this->f0x50_64;
    if (v1->f0x38_32 == -1) {
        *(uint64_u *)a2 = *(uint64_u *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        return a2;
    }
    *(uint64_u *)a2 = v1->f0x48_64;
    return a2;
}
