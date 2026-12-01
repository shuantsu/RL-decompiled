/* class_141c9b858::vf13 @ 0x140794020
 * name: class_141c9b858::vf13 (vtable); C name class_141c9b858__vf13
 * 101 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140794030 sub_1403b6a50
 *   0x140794062 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9b858 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141c9b858 vtable_141c9b858 [code]
 *   slot 13 of 0x141ec77c0 vtable_141ec77c0 [code]
 * interface:
 *   signature: i64@rax class_141c9b858__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140794020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794020_1) == 112, "");

struct class_141c9b858; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

// 0x140794020 class_141c9b858__vf13 (101 bytes)
// likely: the result (heuristic)
uint64_t class_141c9b858__vf13(struct class_141c9b858 *this, struct s_140794020_1 *a2)
{
    uint64_t v1, v2;
    int32_t v3, v4;

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x6c_32 == 0) {
        return v1;
    }
    if ((int32_t)this->f0x78_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v1 = VCALL(a2, 7)(a2, *(uint64_u *)(v2 + this->f0x70_64) + 8) /* likely */;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)this->f0x78_32);
    }
    return v1;
}
