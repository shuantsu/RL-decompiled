/* class_141bd6178::vf126 @ 0x140501530
 * name: class_141bd6178::vf126 (vtable); C name class_141bd6178__vf126
 * 100 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501555 sub_1404f66c0
 *   0x140501575 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 126, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 126 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 126 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 126 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 126 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf126(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x290_32, f0x2a8_8 */

struct s_140501530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501530_32) == 684, "");

// 0x140501530 class_141bd6178__vf126 (100 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf126(struct class_141bd6178 *this)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return 0xffffffff;
    }
    sub_1404f66c0(&shadow_0, this);
    v1 = this->f0x290_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x280_64;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v2 = VCALL(v3, 126)(v3) /* likely */;
        }
    }
    v4 = shadow_0 + 680;
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffb;
    return v2;
}
