/* class_141bad7a0::vf0 @ 0x14093be30
 * name: class_141bad7a0::vf0 (vtable); C name class_141bad7a0__vf0
 * 264 bytes, 1 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093bed8 sub_14093b000
 *   0x14093bef3 sub_14093b000
 *   0x14093bf16 sub_14093b000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad7a0 (slot 0, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 0 of 0x141bad7a0 vtable_141bad7a0 [code]
 *   slot 0 of 0x141c7a6d0 vtable_141c7a6d0 [code]
 * interface:
 *   signature: void class_141bad7a0__vf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bab118::vf1 at 0x1404b2af6, through class_141bab118::vf0 (vf0__purecall)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_64, f0x154_32 */

struct s_14093be30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093be30_32) == 104, "");

struct s_14093be30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093be30_33) == 304, "");

// 0x14093be30 class_141bad7a0__vf0 (264 bytes)
// likely: that there is no result (heuristic)
void class_141bad7a0__vf0(struct class_141bad7a0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v8, *v9;
    struct s_14093be30_33 *v4;
    int32_t v5;
    uint32_t v6, v7;
    uint16_t v10, v11;

    v1 = a5;
    v2 = (void *)this + 272;
    v3 = (void *)this + 208;
    v4 = *(ptr_u *)(*(uint64_u *)(this->f0xc0_64 + 96) + ((int64_t)(int32_t)this->f0xb8_32 << 3));
    v5 = a2 * 3;
    v6 = v5 + 1;
    v7 = this->f0x154_32 & 1;
    v8 = (void *)v4->f0x128_64;
    v9 = (void *)v4 + 88;
    v10 = *(uint16_u *)(v8 + ((int64_t)(int32_t)(v6 + v7) << 1));
    v11 = *(uint16_u *)(v8 + ((int64_t)(int32_t)(v6 + (v7 ^ 1)) << 1));
    sub_14093b000(v9, v4, *(uint16_u *)(v8 + ((int64_t)v5 << 1)), v3, v2, a3);
    sub_14093b000(v9, v4, v10, v3, v2, a4);
    sub_14093b000(v9, v4, v11, v3, v2, v1);
    return;
}
