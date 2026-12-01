/* class_141d69868::vf81 @ 0x140bbb120
 * name: class_141d69868::vf81 (vtable); C name class_141d69868__vf81
 * 60 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbb141 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d69868 (slot 81, overrides class_141b91da8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d69868 vtable_141d69868 [code]
 * interface:
 *   signature: i32@rax class_141d69868__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d69868; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_140bbb120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140bbb120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb120_32) == 216, "");

struct s_140bbb120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45400];
    uint64_t f0xb158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbb120_33) == 45408, "");

// 0x140bbb120 class_141d69868__vf81 (60 bytes)
// likely: the result (heuristic)
int32_t class_141d69868__vf81(struct class_141d69868 *this)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0xe0_64 + 208) + 0xb158);
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 78)(v1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
