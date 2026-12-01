/* class_141c47d78::vf13 @ 0x140626920
 * name: class_141c47d78::vf13 (vtable); C name class_141c47d78__vf13
 * 131 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626930 sub_1403b6a50
 *   0x140626966 sub_1402ee5e0
 *   0x140626984 sub_1402ee5e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c47d78 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c47d78 vtable_141c47d78 [code]
 * interface:
 *   signature: i64@rax class_141c47d78__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626920_1) == 12, "");

struct class_141c47d78; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x140626920 class_141c47d78__vf13 (131 bytes)
// likely: the result (heuristic)
uint64_t class_141c47d78__vf13(struct class_141c47d78 *this, struct s_140626920_1 *a2)
{
    uint64_t v1, v3;
    int32_t v2, v6;
    void *v4, *v5;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 > 601) {
        return v1;
    }
    if ((int32_t)this->f0x80_32 >= 1) {
        v2 = 0;
        do {
            v3 = (int64_t)v2 * 104;
            v4 = (void *)(this->f0x78_64 + v3);
            sub_1402ee5e0(v4 + 24, v4, v4 + 4);
            v5 = (void *)this->f0x78_64;
            v1 = sub_1402ee5e0(v5 + 64 + v3, v5 + 8 + v3, v5 + 12 + v3);
            v6 = v2 + 1;
            v2 = v6;
        } while (v2 < (int32_t)this->f0x80_32);
    }
    return v1;
}
