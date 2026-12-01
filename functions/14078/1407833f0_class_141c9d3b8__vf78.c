/* class_141c9d3b8::vf78 @ 0x1407833f0
 * name: class_141c9d3b8::vf78 (vtable); C name class_141c9d3b8__vf78
 * 58 bytes, 6 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c9d3b8 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9d3b8 vtable_141c9d3b8 [code]
 * interface:
 *   signature: i32@rax class_141c9d3b8__vf78(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9d3b8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_1407833f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407833f0_32) == 156, "");

// 0x1407833f0 class_141c9d3b8__vf78 (58 bytes)
// likely: the result (heuristic)
int32_t class_141c9d3b8__vf78(struct class_141c9d3b8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1407833f0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;
    int64_t v5;

    v1 = (struct s_1407833f0_32 *)a5;
    v2 = v1->f0x98_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = this->f0x78_64;
    v4 = (void *)v1->f0x90_64;
    v5 = 0;
    while (*(uint64_u *)v4 != v3) {
        v5 = v5 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v4 = v4 + 32;
    }
    return 1;
}
