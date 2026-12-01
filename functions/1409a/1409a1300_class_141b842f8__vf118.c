/* class_141b842f8::vf118 @ 0x1409a1300
 * name: class_141b842f8::vf118 (vtable); C name class_141b842f8__vf118
 * 311 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a1338 sub_14096d4e0
 *   0x1409a13cf (indirect)
 *   0x1409a13ec sub_140983f60
 *   0x1409a13f7 (indirect)
 *   0x1409a1411 (indirect)
 *   0x1409a1427 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141b842f8 (slot 118, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 118 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 118 of 0x141b84838 vtable_141b84838 [code]
 *   slot 118 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 118 of 0x141b86320 vtable_141b86320 [code]
 *   slot 118 of 0x141b86860 vtable_141b86860 [code]
 *   slot 118 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 118 of 0x141b98540 vtable_141b98540 [code]
 *   slot 118 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 118 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 118 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 118 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 118 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 118 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 118 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 118 of 0x141bace08 vtable_141bace08 [code]
 *   slot 118 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf118(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64 */

struct s_1409a1300_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1300_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a1300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1300_32) == 300, "");

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a1300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1300_33) == 202, "");

// 0x1409a1300 class_141b842f8__vf118 (311 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141b842f8__vf118(struct class_141b842f8 *this, struct s_1409a1300_1 *a2, uint64_t a3)
{
    struct s_14096d4e0_0 *v1;
    struct s_1409a1300_32 *v2;
    float v3, v4, v11;
    void *v5, *v7, *v9, *v15;
    uint128_t v6, v8, v10, v12, v13, v14;
    uint64_t v16;
    struct s_1409a1300_33 *v17;
    uint8_t local_88[64];
    uint8_t local_48[16];

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_1409a1300_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            v3 = a2->f0x0_f32;
            v4 = a2->f0x4_f32;
            v5 = (void *)v2 + 16;
            v6 = *(uint128_u *)v5;
            *(uint32_u *)&local_48[12] = 0;
            v7 = (void *)v2 + 32;
            v8 = *(uint128_u *)v7;
            v9 = (void *)v2 + 48;
            v10 = *(uint128_u *)v9;
            v11 = a2->f0x8_f32;
            v2->f0x128_32 = v2->f0x128_32 + 1;
            v12 = insert128(*(uint128_u *)local_48, as_u32(v3 * 0.02f), 0, 32);
            v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v4 * 0.02f), 0, 32);
            v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v11 * 0.02f), 0, 32);
            *(uint128_u *)v5 = v6;
            *(uint128_u *)v7 = v8;
            *(uint128_u *)v9 = v10;
            *(uint128_u *)((void *)v2 + 64) = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            return;
        }
    }
    v15 = (void *)this->vt->vf141(this, a3) /* likely */;
    if (v15 != NULL) {
        v16 = *(uint64_u *)(*(uint64_u *)v15 + 48);
        ((fn_t)v16)(v15, sub_140983f60(local_88, a2)) /* likely */;
        v17 = (struct s_1409a1300_33 *)this->f0x90_64;
        if (v17 != NULL && v17->f0xc9_8 == 9) {
            VCALL(v17, 153)(v17) /* likely */;
        }
    }
    return;
}
