/* class_141c805c8::vf13 @ 0x14071c890
 * name: class_141c805c8::vf13 (vtable); C name class_141c805c8__vf13
 * 138 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c8a0 sub_1403b6a50
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c805c8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c805c8 vtable_141c805c8 [code]
 * interface:
 *   signature: i64@rax class_141c805c8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071c890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c890_1) == 28, "");

struct class_141c805c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64, f0x68_32 */

struct s_14071c890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c890_32) == 508, "");

// 0x14071c890 class_141c805c8__vf13 (138 bytes)
// likely: the result (heuristic)
uint64_t class_141c805c8__vf13(struct class_141c805c8 *this, struct s_14071c890_1 *a2)
{
    struct s_14071c890_32 *v1;
    uint64_t v2, v4, v6, v7;
    int32_t v3, v5, v8;

    v1 = (struct s_14071c890_32 *)sub_1403b6a50(this, a2);
    if (a2->f0x18_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14071c890_32 *)this->f0x28_64;
    if (v1 == NULL || (int32_t)v1->f0x1f8_32 > 202) {
        return (uint64_t)v1;
    }
    if ((int32_t)this->f0x68_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x60_64 + v2;
        v5 = *(uint32_u *)(v4 + 24) - 1;
        if (v5 < 0) {
            v1 = (struct s_14071c890_32 *)(uint64_t)v5;
            goto continue_b10;
        }
        v6 = (int64_t)v5 * 56;
        v1 = (struct s_14071c890_32 *)(uint64_t)v5;
        do {
            v7 = *(uint64_u *)(v4 + 16) + v6 + 32;
            if (*(uint32_u *)v7 != 0) {
                *(uint32_u *)v7 = 1;
            }
            v1 = (void *)v1 - 1;
            v6 = v6 - 56;
        } while ((int64_t)v1 > -1);
    continue_b10:
        v8 = v3 + 1;
        v2 = v2 + 48;
        v3 = v8;
    } while (v3 < (int32_t)this->f0x68_32);
    return (uint64_t)v1;
}
