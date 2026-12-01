/* class_141cad570::vf78 @ 0x140843cb0
 * name: class_141cad570::vf78 (vtable); C name class_141cad570__vf78
 * 75 bytes, 5 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cad570 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cad570 vtable_141cad570 [code]
 * interface:
 *   signature: i32@rax class_141cad570__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140843cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140843cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843cb0_1) == 128, "");

struct class_141cad570; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_8, f0x78_32 */

struct s_140843cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843cb0_32) == 756, "");

// 0x140843cb0 class_141cad570__vf78 (75 bytes)
// likely: the result (heuristic)
int32_t class_141cad570__vf78(struct class_141cad570 *this, struct s_140843cb0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    float v2;

    v1 = *(uint32_u *)a4;
    v2 = this->f0x70_f32;
    if (as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)(a2->f0x78_64 + 752) + v1))) > v2) {
        if ((this->f0x74_8 & 1) == 0) {
            return 0;
        }
        *(uint32_u *)a4 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) - v2 + this->f0x78_f32) + v1;
    }
    return 1;
}
