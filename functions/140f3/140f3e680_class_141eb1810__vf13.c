/* class_141eb1810::vf13 @ 0x140f3e680
 * name: class_141eb1810::vf13 (vtable); C name class_141eb1810__vf13
 * 116 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3e690 sub_1403b6a50
 *   0x140f3e69c sub_14037a4e0
 *   0x140f3e6bb sub_140324c10
 *   0x140f3e6e4 sub_1402e9ce0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb1810 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141eb1810 vtable_141eb1810 [code]
 *   slot 13 of 0x141eb1a88 vtable_141eb1a88 [code]
 * interface:
 *   signature: i64@rax class_141eb1810__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3e680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e680_1) == 28, "");

struct class_141eb1810; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0xac_32, f0xb8_64, f0xc0_32 */

struct s_14037a4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3e680 class_141eb1810__vf13 (116 bytes)
// likely: the result (heuristic)
uint64_t class_141eb1810__vf13(struct class_141eb1810 *this, struct s_140f3e680_1 *a2)
{
    void *v1;
    struct s_14037a4e0_0 *v2;
    uint64_t v3;

    sub_1403b6a50(this, a2);
    v1 = (void *)this + 120;
    v2 = (struct s_14037a4e0_0 *)sub_14037a4e0(a2, v1);
    if (a2->f0x18_32 != 0) {
        v3 = this->f0xb8_64;
        if (v3 != 0) {
            this->f0xb8_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
        this->f0xc0_32 = 0;
        v2 = (struct s_14037a4e0_0 *)sub_1402e9ce0(v1, this->f0x80_32 - this->f0xac_32, 0);
    }
    return (uint64_t)v2;
}
