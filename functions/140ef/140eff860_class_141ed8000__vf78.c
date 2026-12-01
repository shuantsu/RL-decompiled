/* class_141ed8000::vf78 @ 0x140eff860
 * name: class_141ed8000::vf78 (vtable); C name class_141ed8000__vf78
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eff86d sub_140f4c950
 *   0x140eff877 sub_1403378d0
 *   0x140eff8a1 sub_1403a6150
 *   0x140eff8b0 sub_140370630
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141ed8000 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141ed8000 vtable_141ed8000 [code]
 * interface:
 *   signature: i64@rax class_141ed8000__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed8000; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140eff860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff860_32) == 104, "");

struct s_140eff860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff860_33) == 8, "");

// 0x140eff860 class_141ed8000__vf78 (114 bytes)
// likely: the result (heuristic)
uint64_t class_141ed8000__vf78(struct class_141ed8000 *this)
{
    void *v1, *v3;
    struct s_140eff860_33 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (this->f0x38_32 == -1) {
        v2 = (struct s_140eff860_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)this + 72;
    }
    v3 = (void *)sub_140370630(v1 + 304, v2->f0x0_64);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    return *(uint32_u *)v3;
}
