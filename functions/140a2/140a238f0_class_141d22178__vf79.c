/* class_141d22178::vf79 @ 0x140a238f0
 * name: class_141d22178::vf79 (vtable); C name class_141d22178__vf79
 * 71 bytes, 8 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a23900 class_141b8c248::vf79
 *   0x140a23912 sub_140550b30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e44 g_1422c3e44 read 4
 * class: class_141d22178 (slot 79, overrides class_141b8c248::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d22178 vtable_141d22178 [code]
 * interface:
 *   signature: i32@rax class_141d22178__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a238f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a238f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a238f0_1) == 24, "");

struct class_141d22178; /* likely: a class, its layout is in types.h */

struct s_140a238f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a238f0_32) == 68, "");

// 0x140a238f0 class_141d22178__vf79 (71 bytes)
// likely: the result (heuristic)
int32_t class_141d22178__vf79(struct class_141d22178 *this, struct s_140a238f0_1 *a2)
{
    uint32_t v1;

    if (*(uint32_u *)(a2->f0x10_64 + 64) == 0) {
        v1 = 0;
    } else if ((uint32_t)class_141b8c248__vf79((struct class_141b8c248 *)this, a2) == 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    sub_140550b30();
    if (v1 == 0 || *(uint32_u *)&g_1422c3e44 == 0) {
        return 0;
    }
    return 1;
}
