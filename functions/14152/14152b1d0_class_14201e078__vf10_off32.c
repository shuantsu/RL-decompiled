/* class_14201e078::vf10_off32 @ 0x14152b1d0
 * name: class_14201e078::vf10_off32 (vtable); C name class_14201e078__vf10_off32
 * 231 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b21d sub_1413c5610
 *   0x14152b25f sub_1413c5610
 *   0x14152b293 sub_14152ae20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e078 (slot 10 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 10 of 0x14201e100 vtable_14201e100 [code]
 * interface:
 *   signature: i8@rax class_14201e078__vf10_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d27e8, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d2866, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d28e4, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d2962, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d29e0, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d2a5e, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d2adc, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201a978::class_14201a978 (3) at 0x1414d2b5a, through class_14201a978::vf10_off32 (vf10__purecall)
 * virtual callers: 12 more (xrefs --function)
 */
struct s_14152b1d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14152b1d0_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b1d0_1) == 9, "");

struct s_14152ae20_3; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_14152b1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14152b1d0_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_14152b1d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b1d0_32) == 48, "");

struct s_14152b1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152b1d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b1d0_33) == 32, "");

struct s_14152b1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64; /* struct s_14152b1d0_35 * */
    uint64_t f0x530_64; /* struct s_14152b1d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b1d0_34) == 1336, "");

struct s_14152b1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b1d0_35) == 24, "");

struct s_14152b1d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b1d0_36) == 24, "");

// 0x14152b1d0 class_14201e078__vf10_off32 (231 bytes)
// likely: the result (heuristic)
int8_t class_14201e078__vf10_off32(struct class_14201a6b0 *this, struct s_14152b1d0_1 *a2, void *a3, struct s_14152ae20_3 *a4, uint64_t a5)
{
    uint64_t v1, v7, v11;
    struct s_14152b1d0_32 *v2, *v4, *v5, *v8;
    struct s_14152b1d0_34 *v3, *v9;
    bool v6, v10;

    v1 = a5;
    v2 = (struct s_14152b1d0_32 *)a2->f0x0_64;
    v3 = *(ptr_u *)(v2->f0x28_64 + 24);
    if (a2->f0x8_8 < 7) {
        v4 = *(ptr_u *)a3;
        if (v4->f0x10_64 == 0) {
            sub_1413c5610(v4);
        }
        v5 = *(ptr_u *)a3;
        v2 = (struct s_14152b1d0_32 *)v5->f0x10_64;
        v6 = *(uint64_u *)(v3->f0x528_64 + 16) == (uint64_t)v2;
    } else {
        v5 = *(ptr_u *)a3;
        v6 = v3->f0x528_64 == (uint64_t)v5;
    }
    if (v6) {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v6;
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v8 = (struct s_14152b1d0_32 *)a2->f0x0_64;
    v9 = *(ptr_u *)(v8->f0x28_64 + 24);
    if (a2->f0x8_8 < 7) {
        if (v5->f0x10_64 == 0) {
            sub_1413c5610(v5);
        }
        v8 = *(ptr_u *)a3;
        v10 = *(uint64_u *)(v9->f0x530_64 + 16) == v8->f0x10_64;
    } else {
        v10 = v9->f0x530_64 == (uint64_t)v5;
    }
    if (!v10) {
        v11 = sub_14152ae20(this, a2, a3, a4, v1);
        return v11;
    }
    v7 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v10;
    return (v7 & 0xffffffffffffff00) | 1;
}
