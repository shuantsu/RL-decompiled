/* class_141cf44c8::vf13 @ 0x14097e2b0
 * name: class_141cf44c8::vf13 (vtable); C name class_141cf44c8__vf13
 * 106 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e2c0 sub_1403b6a50
 *   0x14097e2d2 sub_140961450
 *   0x14097e2ee sub_140324c10
 *   0x14097e30a sub_1409698d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf44c8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141cf44c8 vtable_141cf44c8 [code]
 * interface:
 *   signature: i64@rax class_141cf44c8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097e2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e2b0_1) == 28, "");

struct class_141cf44c8; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0xc4_32, f0xd0_64, f0xd8_32 */

struct s_140961450_0; /* likely: accessed elsewhere (types.h) */

// 0x14097e2b0 class_141cf44c8__vf13 (106 bytes)
// likely: the result (heuristic)
uint64_t class_141cf44c8__vf13(struct class_141cf44c8 *this, struct s_14097e2b0_1 *a2)
{
    void *v1;
    struct s_140961450_0 *v2;
    uint64_t v3;

    sub_1403b6a50(this, a2);
    v1 = (void *)this + 144;
    v2 = (struct s_140961450_0 *)sub_140961450(a2, v1);
    if (a2->f0x18_32 != 0) {
        v3 = this->f0xd0_64;
        if (v3 != 0) {
            this->f0xd0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
        this->f0xd8_32 = 0;
        v2 = (struct s_140961450_0 *)sub_1409698d0(v1, this->f0x98_32 - this->f0xc4_32, 0);
    }
    return (uint64_t)v2;
}
