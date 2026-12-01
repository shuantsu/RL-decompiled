/* class_141d30380::vf23 @ 0x140abd4a0
 * name: class_141d30380::vf23 (vtable); C name class_141d30380__vf23
 * 408 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abd4ce void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 23, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 23 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 23 of 0x141d30380 vtable_141d30380 [code]
 *   slot 23 of 0x141d30540 vtable_141d30540 [code]
 *   slot 23 of 0x141d30700 vtable_141d30700 [code]
 *   slot 23 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 23 of 0x141d39258 vtable_141d39258 [code]
 *   slot 23 of 0x141d39418 vtable_141d39418 [code]
 *   slot 23 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 23 of 0x141d39798 vtable_141d39798 [code]
 *   slot 23 of 0x141d39978 vtable_141d39978 [code]
 *   slot 23 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: f32@xmm0 class_141d30380__vf23(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab76b4, through class_141d2e9e0::vf23
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac8e46, through class_141d30380::vf23
 * virtual caller (likely): class_141d395d8::vf7 at 0x140ae9d42, through class_141d395d8::vf23
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x134_32, f0x160_64, f0x168_32 */

struct s_140abd4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint64_t f0x88_64; /* struct s_140abd4a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd4a0_32) == 144, "");

struct s_140abd4a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd4a0_33) == 220, "");

// 0x140abd4a0 class_141d30380__vf23 (408 bytes)
// likely: the result (heuristic)
float class_141d30380__vf23(struct class_141d30380 *this, void *a2, void *a3)
{
    struct s_140abd4a0_32 *v1;
    struct s_140abd4a0_33 *v2;
    uint32_t v3, v12, v13;
    int32_t v4, v8, v17;
    uint64_t v5, v6, v9, v10;
    void *v7, *v11;
    float v14, v15, v16;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140abd4a0_32 *)this->f0x20_64;
    v2 = (struct s_140abd4a0_33 *)v1->f0x88_64;
    if ((int32_t)v2->f0xd8_32 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v3 = 0;
        do {
            v7 = (void *)v2->f0xd0_64;
            v8 = v1->f0x60_32;
            if (v8 >= (int32_t)this->f0x168_32) goto continue_b13;
            v9 = this->f0x160_64 + ((int64_t)v8 << 4);
            if (v4 >= *(int32_u *)(v9 + 8)) goto continue_b13;
            if (*(uint32_u *)(v5 + *(uint64_u *)v9) != 0) goto continue_b13;
            v10 = v6 + (uint64_t)v7;
            if (!(this->f0x134_f32 >= *(float_u *)(v10 + 8))) goto continue_b13;
            if (1e-5f > *(float_u *)a2) {
                *(uint32_u *)a2 = 0x3727c5ac;
            }
            v11 = (void *)(v10 + 4);
            if (*(int32_u *)v11 < 0) {
                v12 = *(uint32_u *)v10;
            } else {
                v13 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                *(uint32_u *)&g_1423b0cec = v13;
                v14 = as_f32((v13 & 0x7fffff) | 0x3f800000);
                v15 = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v14)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)v10 - *(uint32_u *)v11)));
                v12 = ((int32_t)f32_to_i32_nearest(v15 + v15 + 0.5f) >> 1) + *(uint32_u *)v11;
            }
            v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)v12)) / *(float_u *)a2;
            *(uint32_u *)a3 = *(uint32_u *)a3 + v12;
            *(uint32_u *)(v5 + *(uint64_u *)v9) = 1;
            v3 = as_u32(as_f32(v3) + v16);
        continue_b13:
            v2 = (struct s_140abd4a0_33 *)v1->f0x88_64;
            v17 = v4 + 1;
            v4 = v17;
            v5 = v5 + 4;
            v6 = v6 + 12;
        } while (v4 < (int32_t)v2->f0xd8_32);
    }
    return as_f32(v3);
}
