/* class_141b8ba20::vf70 @ 0x1404fff20
 * name: class_141b8ba20::vf70 (vtable); C name class_141b8ba20__vf70
 * 42 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fff2e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8ba20 (slot 70, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 70 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 70 of 0x141b91380 vtable_141b91380 [code]
 *   slot 70 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i64@rax class_141b8ba20__vf70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1404fff20_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fff20_16) == 288, "");

// 0x1404fff20 class_141b8ba20__vf70 (42 bytes)
// likely: the result (heuristic)
uint64_t class_141b8ba20__vf70(struct class_141b8ba20 *this)
{
    void *v1;
    struct s_1404fff20_16 *v2;

    v1 = (void *)this->f0xe8_64;
    v2 = (struct s_1404fff20_16 *)VCALL(v1, 105)(v1) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    return v2->f0x118_64;
}
