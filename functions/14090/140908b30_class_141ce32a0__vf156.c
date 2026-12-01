/* class_141ce32a0::vf156 @ 0x140908b30
 * name: class_141ce32a0::vf156 (vtable); C name class_141ce32a0__vf156
 * 307 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140908b4d sub_14094ce20
 *   0x140908bd0 sub_140910ca0
 *   0x140908c01 (indirect)
 *   0x140908c4a sub_1408e45e0
 * tail calls:
 *   sub_1405d8640
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ce32a0 (slot 156, overrides class_141ce1ec0::vf156; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 156 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 156 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce32a0__vf156(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce32a0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2d0_64, f0x2d8_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140908b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908b30_32) == 596, "");

struct s_140908b30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908b30_33) == 200, "");

// 0x140908b30 class_141ce32a0__vf156 (307 bytes)
// likely: that there is no result (heuristic)
void class_141ce32a0__vf156(struct class_141ce32a0 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint64_t v7;
    int32_t v8, v10;
    struct s_140908b30_33 *v9;

    v1 = a9;
    v2 = a6;
    v3 = a5;
    v4 = a7;
    v5 = a8;
    v6 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    *(uint32_u *)(this->f0x270_64 + 592) = v6;
    if ((int32_t)this->f0x2d8_32 < 1) {
        sub_1408e45e0(this->f0x270_64, v1, 0) /* likely */;
        sub_1405d8640(this->f0x270_64); return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + this->f0x2d0_64);
        if (v9 == NULL || v9->f0xc0_64 != a2) goto continue_b6;
        if ((uint32_t)sub_140910ca0(this->f0x270_64) == 0) break;
        VCALL(v9, 128)(v9, a3, a4, v3, v4, v2, v5) /* likely */;
    continue_b6:
        v10 = v8 + 1;
        v7 = v7 + 8;
        v8 = v10;
    } while (v8 < (int32_t)this->f0x2d8_32);
    sub_1408e45e0(this->f0x270_64, v1, 0) /* likely */;
    sub_1405d8640(this->f0x270_64); return;
}
