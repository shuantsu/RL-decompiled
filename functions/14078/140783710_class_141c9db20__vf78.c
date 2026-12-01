/* class_141c9db20::vf78 @ 0x140783710
 * name: class_141c9db20::vf78 (vtable); C name class_141c9db20__vf78
 * 81 bytes, 7 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c9db20 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9db20 vtable_141c9db20 [code]
 * interface:
 *   signature: i32@rax class_141c9db20__vf78(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140783710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783710_2) == 84, "");

struct class_141c9db20; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_8, f0x80_32 */

// 0x140783710 class_141c9db20__vf78 (81 bytes)
// likely: the result (heuristic)
int32_t class_141c9db20__vf78(struct class_141c9db20 *this, uint64_t a2, struct s_140783710_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2, v4;
    float v3;

    v1 = (void *)a7;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0x50_32;
    }
    v3 = this->f0x78_f32;
    v4 = *(uint32_u *)v1;
    if (as_f32((uint32_t)v_sitof32x4((uint128_t)(v2 + v4))) > v3) {
        if ((this->f0x7c_8 & 1) == 0) {
            return 0;
        }
        *(uint32_u *)v1 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) - v3 + this->f0x80_f32) + v4;
    }
    return 1;
}
