/* class_141d4d7a0::vf107 @ 0x140b16970
 * name: class_141d4d7a0::vf107 (vtable); C name class_141d4d7a0__vf107
 * 533 bytes, 29 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b169a8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b16acf sub_14094d1d0
 *   0x140b16ae6 sub_14094d1d0
 *   0x140b16b12 sub_1402f0540
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d4d7a0 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d4d7a0 vtable_141d4d7a0 [code]
 * interface:
 *   signature: i32@rax class_141d4d7a0__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4d7a0::vf78 at 0x140b3a133, through class_141d4d7a0::vf107
 */
struct s_140b16970_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16970_3) == 16, "");

struct s_140b16970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b16970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16970_1) == 40, "");

struct class_141d4d7a0; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

struct s_140b16970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b16970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16970_32) == 112, "");

struct s_140b16970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16970_33) == 236, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b16970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16970_34) == 1356, "");

struct s_140b16970_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16970_35) == 12, "");

// 0x140b16970 class_141d4d7a0__vf107 (533 bytes)
// likely: the result (heuristic)
int32_t class_141d4d7a0__vf107(struct class_141d4d7a0 *this, struct s_140b16970_1 *a2, uint64_t a3, struct s_140b16970_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3;
    uint32_t v2, v7, v8, v16, v22, v23, v26;
    struct s_140b16970_35 *v4;
    uint64_t v5, v9;
    struct s_140b16970_33 *v6;
    uint128_t v10, v13, v17;
    struct s_14094d1d0_0 *v11;
    struct s_140b16970_34 *v12;
    int32_t v14, v15;
    float v18, v19, v20, v21, v24, v25;

    v1 = (void *)a8;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (struct s_140b16970_35 *)a6;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v5 = a2->f0x20_64 + 104;
    v6 = *(ptr_u *)v5;
    v7 = v6->f0xe0_32;
    v8 = v7 * v6->f0xe4_32;
    *(uint32_u *)v3 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * v4->f0x8_f32 + v4->f0x4_f32);
    if (v2 - 1 < 2) {
        if ((this->f0x98_8 & 1) == 0) {
            v9 = a2->f0x10_64;
            v10 = a4->f0xc_32;
        } else {
            v11 = *(ptr_u *)&g_1424ffc98;
            if (v11 == NULL) {
                v9 = a2->f0x10_64;
                v10 = a4->f0xc_32;
            } else if (sub_14094d1d0(v11, 0) == 0) {
                v9 = a2->f0x10_64;
                v10 = a4->f0xc_32;
            } else {
                v9 = a2->f0x10_64;
                v12 = (struct s_140b16970_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                v10 = (uint128_t)as_u32(a4->f0xc_f32 / v12->f0x548_f32);
            }
        }
        v13 = sub_1402f0540((void *)this + 112, v10, v9, 0);
        v14 = v8 - 1;
        v15 = f32_to_i32_trunc(as_f32((uint32_t)v13));
        *(uint32_u *)v1 = v13;
        if (v15 > -1) {
            v16 = v15 < v14 ? v15 : v14;
        } else {
            v16 = 0;
        }
        v17 = v_sitof32x4((uint128_t)v16);
        *(uint32_u *)v3 = v16;
        v18 = *(float_u *)v1;
        if (!(v18 > as_f32((uint32_t)v17))) {
            v19 = as_f32((uint32_t)v17) - v18;
        } else {
            v19 = v18 - as_f32((uint32_t)v17);
        }
        *(float_u *)v1 = v19;
        if (v2 == 1) {
            *(uint32_u *)v1 = 0;
        }
    } else {
        if (v2 - 3 < 2) {
            v20 = *(float_u *)(*(uint64_u *)v5 + 232);
            if (f32_unordered(v20, 0.0f) || f32_lessgreater(v20, 0.0f)) {
                v21 = v4->f0x0_f32;
                if (!(a4->f0xc_f32 - v21 > v20)) {
                    if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
                        v22 = 0;
                        goto L_b12;
                    }
                }
            }
            v23 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v23;
            v24 = as_f32((v23 & 0x7fffff) | 0x3f800000);
            v25 = v24 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v24)));
            *(float_u *)v1 = v25;
            *(uint32_u *)v3 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * v25);
            v4->f0x0_32 = a4->f0xc_32;
            v22 = 1;
        L_b12:
            v26 = v22;
            if (v2 != 3) {
                return v26;
            }
            *(uint32_u *)v1 = 0;
            return v26;
        }
        *(uint32_u *)v1 = 0;
        *(uint32_u *)v3 = 0;
    }
    return 1;
}
