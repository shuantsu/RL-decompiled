/* class_141bd6178::vf96 @ 0x140506160
 * name: class_141bd6178::vf96 (vtable); C name class_141bd6178__vf96
 * 126 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506190 sub_1404f66c0
 *   0x1405061a3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 96, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 96 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 96 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 96 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 96 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

struct s_140506160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506160_32) == 684, "");

// 0x140506160 class_141bd6178__vf96 (126 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf96(struct class_141bd6178 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 == this) {
        return 1;
    }
    if (this->f0x280_64 == 0) {
        return 0;
    }
    if ((this->f0x2a8_8 & 4) == 0) {
        sub_1404f66c0(&shadow_0, this);
        v1 = (void *)this->f0x280_64;
        v2 = VCALL(v1, 96)(v1, a2) /* likely */;
        v3 = shadow_0 + 680;
        *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffffb;
        return v2;
    }
    return 1;
}
