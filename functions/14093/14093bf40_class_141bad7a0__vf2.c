/* class_141bad7a0::vf2 @ 0x14093bf40
 * name: class_141bad7a0::vf2 (vtable); C name class_141bad7a0__vf2
 * 132 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bad7a0 (slot 2, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x141bad7a0 vtable_141bad7a0 [code]
 *   slot 2 of 0x141c7a6d0 vtable_141c7a6d0 [code]
 * interface:
 *   signature: void class_141bad7a0__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bab118::vf3 at 0x1404b2b07, through class_141bab118::vf2 (vf2__purecall)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_64, f0x154_32 */

struct s_14093bf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bf40_32) == 104, "");

struct s_14093bf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bf40_33) == 304, "");

// 0x14093bf40 class_141bad7a0__vf2 (132 bytes)
// likely: that there is no result (heuristic)
void class_141bad7a0__vf2(struct class_141bad7a0 *this, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = a2 * 3;
    v3 = *(uint64_u *)(*(uint64_u *)(this->f0xc0_64 + 96) + ((int64_t)(int32_t)this->f0xb8_32 << 3)) + 296;
    *(uint32_u *)a3 = *(uint16_u *)(*(uint64_u *)v3 + ((int64_t)v2 << 1));
    *(uint32_u *)a4 = *(uint16_u *)(*(uint64_u *)v3 + ((int64_t)(int32_t)((this->f0x154_32 & 1) + 1 + v2) << 1));
    *(uint32_u *)v1 = *(uint16_u *)(*(uint64_u *)v3 + ((int64_t)(int32_t)((~this->f0x154_32 & 1) + (v2 + 1)) << 1));
    return;
}
