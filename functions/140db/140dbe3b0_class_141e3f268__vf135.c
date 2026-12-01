/* class_141e3f268::vf135 @ 0x140dbe3b0
 * name: class_141e3f268::vf135 (vtable); C name class_141e3f268__vf135
 * 54 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 135, overrides _purecall) [likely]
 * vtable slots:
 *   slot 135 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf135(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i16 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x578_64 */

struct s_140dbe3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbe3b0_32) == 100, "");

// 0x140dbe3b0 class_141e3f268__vf135 (54 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf135(struct class_141e3f268 *this, uint64_t a2, int32_t a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6;
    struct s_140dbe3b0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a5;
    v2 = *(ptr_u *)(this->f0x578_64 + ((int64_t)a3 << 3));
    v3 = a4;
    v4 = (void *)v2->f0x50_64;
    v2->f0x4c_32 = 1;
    *(uint32_u *)(v4 + v3) = v1;
    v5 = v3 + 4;
    v6 = v2->f0x60_32;
    v2->f0x60_32 = v5 >= v6 ? v5 : v6;
    return;
}
