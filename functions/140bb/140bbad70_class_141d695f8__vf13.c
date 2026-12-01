/* class_141d695f8::vf13 @ 0x140bbad70
 * name: class_141d695f8::vf13 (vtable); C name class_141d695f8__vf13
 * 379 bytes, 24 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbad8a sub_1403b6a50
 *   0x140bbadb3 sub_140324c10
 *   0x140bbadc3 sub_140300940
 *   0x140bbadd2 sub_140300940
 *   0x140bbae10 sub_140324c10
 *   0x140bbae3b sub_140324c10
 *   0x140bbae62 sub_140324c10
 *   0x140bbae70 sub_140300940
 *   0x140bbae7b sub_140300940
 *   0x140bbaeab sub_140324c10
 *   0x140bbaece sub_140324c10
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141d695f8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d695f8 vtable_141d695f8 [code]
 * interface:
 *   signature: i64@rax class_141d695f8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbad70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbad70_1) == 32, "");

struct class_141d695f8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0x80_64, f0x88_32, f0x8c_32, f0xa0_64, f0xa8_32, f0xac_32 */

struct s_140300940_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbad70 class_141d695f8__vf13 (379 bytes)
// likely: the result (heuristic)
uint64_t class_141d695f8__vf13(struct class_141d695f8 *this, struct s_140bbad70_1 *a2)
{
    struct s_140300940_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (struct s_140300940_0 *)sub_1403b6a50(this, a2);
    if (a2->f0x1c_32 == 0) {
        if (a2->f0x18_32 == 0) {
            return (uint64_t)v1;
        }
        this->f0xa8_32 = 0;
        if (this->f0xac_32 != 0) {
            this->f0xac_32 = 0;
            v2 = this->f0xa0_64;
            if (v2 != 0) {
                this->f0xa0_64 = sub_140324c10(v2, 0, 8) /* likely */;
            }
        }
        this->f0x78_32 = 0;
        if (this->f0x7c_32 != 0) {
            this->f0x7c_32 = 0;
            v3 = this->f0x70_64;
            if (v3 != 0) {
                this->f0x70_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
        this->f0x88_32 = 0;
        if (this->f0x8c_32 != 0) {
            this->f0x8c_32 = 0;
            v4 = this->f0x80_64;
            if (v4 != 0) {
                this->f0x80_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        sub_140300940(a2, (void *)this + 112);
        v1 = (struct s_140300940_0 *)sub_140300940(a2, (void *)this + 128);
        if (*(uint32_u *)&g_1423b8e00 != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
            return (uint64_t)v1;
        }
        this->f0x78_32 = 0;
        if (this->f0x7c_32 != 0) {
            this->f0x7c_32 = 0;
            v5 = this->f0x70_64;
            if (v5 != 0) {
                v1 = (struct s_140300940_0 *)sub_140324c10(v5, 0, 8) /* likely */;
                this->f0x70_64 = (uint64_t)v1;
            }
        }
        this->f0x88_32 = 0;
        if (this->f0x8c_32 != 0) {
            this->f0x8c_32 = 0;
            v6 = this->f0x80_64;
            if (v6 != 0) {
                v1 = (struct s_140300940_0 *)sub_140324c10(v6, 0, 8) /* likely */;
                this->f0x80_64 = (uint64_t)v1;
            }
        }
    } else {
        this->f0x78_32 = 0;
        if (this->f0x7c_32 != 0) {
            this->f0x7c_32 = 0;
            v7 = this->f0x70_64;
            if (v7 != 0) {
                this->f0x70_64 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        }
        sub_140300940(a2, (void *)this + 112);
        v1 = (struct s_140300940_0 *)sub_140300940(a2, (void *)this + 128);
    }
    return (uint64_t)v1;
}
