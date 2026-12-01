/* class_141b842f8::vf120 @ 0x1409a17a0
 * name: class_141b842f8::vf120 (vtable); C name class_141b842f8__vf120
 * 290 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a17d8 sub_14096d4e0
 *   0x1409a1820 sub_14027f9b0
 *   0x1409a185a (indirect)
 *   0x1409a1877 sub_140978fe0
 *   0x1409a1882 (indirect)
 *   0x1409a189c (indirect)
 *   0x1409a18aa __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141b842f8 (slot 120, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 120 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 120 of 0x141b84838 vtable_141b84838 [code]
 *   slot 120 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 120 of 0x141b86320 vtable_141b86320 [code]
 *   slot 120 of 0x141b86860 vtable_141b86860 [code]
 *   slot 120 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 120 of 0x141b98540 vtable_141b98540 [code]
 *   slot 120 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 120 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 120 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 120 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 120 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 120 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 120 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 120 of 0x141bace08 vtable_141bace08 [code]
 *   slot 120 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf119 at 0x1409a1c98, through class_141b842f8::vf120
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64 */

struct s_140978fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a17a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a17a0_32) == 300, "");

struct s_140978fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a17a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a17a0_33) == 202, "");

// 0x1409a17a0 class_141b842f8__vf120 (290 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141b842f8__vf120(struct class_141b842f8 *this, struct s_140978fe0_1 *a2, uint64_t a3)
{
    struct s_14096d4e0_0 *v1;
    struct s_1409a17a0_32 *v2;
    void *v3, *v6, *v8, *v10, *v11;
    uint64_t v4;
    struct s_1409a17a0_33 *v5;
    uint128_t v7, v9, v12, v13, v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1409a17a0_32 *)sub_14096d4e0(v1, 0xffffffff);
    }
    if (v2 == NULL) {
        v3 = (void *)this->vt->vf141(this, a3) /* likely */;
        if (v3 != NULL) {
            v4 = *(uint64_u *)(*(uint64_u *)v3 + 64);
            ((fn_t)v4)(v3, sub_140978fe0(&local_78, a2)) /* likely */;
            v5 = (struct s_1409a17a0_33 *)this->f0x90_64;
            if (v5 != NULL && v5->f0xc9_8 == 9) {
                VCALL(v5, 153)(v5) /* likely */;
            }
        }
    } else {
        v6 = (void *)v2 + 16;
        v7 = *(uint128_u *)a2;
        local_68 = *(uint128_u *)v6;
        v8 = (void *)v2 + 32;
        v9 = *(uint128_u *)v8;
        local_78 = v7;
        local_58 = v9;
        v10 = (void *)v2 + 48;
        local_48 = *(uint128_u *)v10;
        v11 = (void *)v2 + 64;
        local_38 = *(uint128_u *)v11;
        sub_14027f9b0(&local_68, &local_78);
        v2->f0x128_32 = v2->f0x128_32 + 1;
        v12 = local_58;
        *(uint128_u *)v6 = local_68;
        v13 = local_48;
        *(uint128_u *)v8 = v12;
        v14 = local_38;
        *(uint128_u *)v10 = v13;
        *(uint128_u *)v11 = v14;
    }
    return;
}
