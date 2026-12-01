/* class_141c859d0::vf82 @ 0x140701690
 * name: class_141c859d0::vf82 (vtable); C name class_141c859d0__vf82
 * 156 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407016d5 sub_140565840
 *   0x1407016ff (indirect)
 *   0x140701712 sub_14036d810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c859d0 (slot 82, overrides sub_1402d86d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 82 of 0x141ec3590 vtable_141ec3590 [code]
 * interface:
 *   signature: i32@rax class_141c859d0__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140701690_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701690_2) == 120, "");

struct class_141c859d0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xe0_32 */

// 0x140701690 class_141c859d0__vf82 (156 bytes)
// likely: the result (heuristic)
int32_t class_141c859d0__vf82(struct class_141c859d0 *this, uint128_t a2, struct s_140701690_2 *a3, uint8_t a4)
{
    int64_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0x70_64 != 0) {
        shadow_2 = 0;
        v1 = sub_140565840((void *)this + 200, a2, &shadow_2);
        *(uint8_t *)((int64_t)(int32_t)v1 * 28 + this->f0xc8_64 + 24) = a4;
        this->vt->vf84_DumpTempAllocsToFile(this, (uint32_t)v1, a3) /* likely */;
        sub_14036d810((void *)this + 200, this->f0xe0_32);
        return v1;
    }
    return 0xffffffff;
}
