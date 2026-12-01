/* class_141d5e630::vf102 @ 0x140b7c700
 * name: class_141d5e630::vf102 (vtable); C name class_141d5e630__vf102
 * 574 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7c855 (indirect)
 *   0x140b7c887 sub_1402d7bd0
 *   0x140b7c8a6 sub_140324c10
 *   0x140b7c8f3 sub_140324820
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d5e630 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7c700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c700_1) == 16, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xa4_64, f0xac_32, f0xbc_32, f0x2b0_64, f0x2b8_32 */

struct s_140b7c700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[544];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c700_32) == 740, "");

struct s_140b7c700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c700_33) == 192, "");

// 0x140b7c700 class_141d5e630__vf102 (574 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf102(struct class_141d5e630 *this, struct s_140b7c700_1 *a2)
{
    struct s_140b7c700_32 *v1;
    uint128_t v2;
    uint64_t v3, v11, v17, v18, v20;
    int32_t v4, v7, v12, v13, v14, v15, v16, v19, v21;
    struct s_140b7c700_33 *v5;
    void *v6, *v8;
    int64_t v9;
    float v10;
    uint8_t local_68[16];

    *(uint64_u *)local_68 = this->f0xa4_64;
    *(uint32_u *)&local_68[8] = this->f0xac_32;
    *(uint32_u *)&local_68[12] = this->f0xbc_32;
    v1 = (struct s_140b7c700_32 *)this->f0x40_64;
    if ((int32_t)v1->f0x2e0_32 < 1) {
        return;
    }
    v2 = *(uint128_u *)local_68;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v1->f0x2d8_64 + 56);
        if (v5 == NULL) goto continue_b19;
        v6 = (void *)v5->f0xb8_64;
        if (v6 == NULL) goto continue_b19;
        v7 = this->f0x2b8_32;
        if (v7 < 1) goto continue_b19;
        v8 = (void *)this->f0x2b0_64;
        v9 = 0;
        while ((*(uint32_u *)v8 & (uint32_t)((uint64_t)1 << ((uint8_t)v4 & 0x3f))) == 0) {
            v9 = v9 + 1;
            if (v9 >= v7) goto continue_b19;
            v8 = v8 + 16;
        }
        v10 = v5->f0xa4_f32 * v1->f0xa8_f32 * f32_max_x86(f32_max_x86(as_f32((uint32_t)((uint128_t)v1->f0xac_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32((uint32_t)((uint128_t)v1->f0xb0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), as_f32((uint32_t)((uint128_t)v1->f0xb4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        VCALL(v6, 99)(v6, local_68, 2, 0, 1) /* likely */;
        if (*(int32_u *)&local_68[8] >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = a2->f0x8_32;
                v14 = v13 + 1;
                a2->f0x8_32 = v14;
                v15 = a2->f0xc_32;
                if (v14 <= v15) goto continue_b15;
                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 32);
                a2->f0xc_32 = v16;
                v17 = a2->f0x0_64;
                if (v17 != 0 || v16 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 5), 8) /* likely */;
                }
            continue_b15:
                v18 = ((int64_t)v13 << 5) + a2->f0x0_64;
                *(uint128_u *)(v18 + 8) = v2;
                *(float_u *)(v18 + 24) = v10;
                *(uint64_u *)v18 = *(uint64_u *)(v11 + *(uint64_u *)local_68);
                v19 = v12 + 1;
                v11 = v11 + 8;
                v12 = v19;
            } while (v12 < *(int32_u *)&local_68[8]);
        }
        *(uint64_u *)&local_68[8] = 0;
        v20 = *(uint64_u *)local_68;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            *(uint64_u *)local_68 = 0;
        }
    continue_b19:
        v21 = v4 + 1;
        v3 = v3 + 72;
        v4 = v21;
    } while (v4 < (int32_t)v1->f0x2e0_32);
    return;
}
