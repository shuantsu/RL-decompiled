/* class_141d346f8::vf107 @ 0x140acbc00
 * name: class_141d346f8::vf107 (vtable); C name class_141d346f8__vf107
 * 887 bytes, 14 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acbc4b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140acbca0 sub_1402f0880
 *   0x140acbd52 sub_1402f0880
 *   0x140acbd8a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d346f8 (slot 107, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 107 of 0x141d346f8 vtable_141d346f8 [code]
 *   slot 107 of 0x141d34a58 vtable_141d34a58 [code]
 * interface:
 *   signature: void class_141d346f8__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d346f8::vf78 at 0x140aca820, through class_141d346f8::vf107
 */
struct s_140acbc00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acbc00_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    union { uint32_t f0x134_32; float f0x134_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc00_1) == 312, "");

struct class_141d346f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32 */

struct s_140acbc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acbc00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc00_32) == 112, "");

struct s_140acbc00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc00_33) == 12, "");

struct s_140acbc00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc00_34) == 12, "");

struct s_140acbc00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc00_35) == 129, "");

struct s_140acbc00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc00_36) == 268, "");

// 0x140acbc00 class_141d346f8__vf107 (887 bytes)
// likely: that there is no result (heuristic)
void class_141d346f8__vf107(struct class_141d346f8 *this, struct s_140acbc00_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v9, *v22, *v26, *v27, *v31, *v32, *v33, *v34, *v35, *v37;
    uint64_t v2, v21, v24;
    float v3, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v28, v29, v30, v36, v38;
    struct s_140acbc00_32 *v5;
    uint32_t v6, v12;
    struct s_140acbc00_34 *v20;
    struct s_140acbc00_33 *v23;
    struct s_140acbc00_36 *v25;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v3 = this->f0x98_f32;
    v4 = (void *)this + 112;
    v5 = (struct s_140acbc00_32 *)a2->f0x20_64;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        v6 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v6;
        v7 = a2->f0x134_f32;
        shadow_2 = (v6 & 0x7fffff) | 0x3f800000;
        v8 = as_f32(shadow_2);
        if (!((v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8)))) * (v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v7)))) > this->f0x9c_f32)) {
            v9 = (void *)this->f0x90_64;
            VCALL(v9, 84)(v9, &local_48, local_58) /* likely */;
            v10 = *(float_u *)&local_58[4] - as_f32(local_44);
            v11 = *(float_u *)local_58 - as_f32(local_48);
            v12 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            v13 = as_f32(local_50) - as_f32(local_40);
            *(uint32_u *)&g_1423b0cec = v12;
            v14 = this->f0x98_f32 - 1.0f;
            shadow_2 = (v12 & 0x7fffff) | 0x3f800000;
            v15 = as_f32(shadow_2);
            v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc((v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v15)))) * v14 + 0.5f))) / v14;
            v17 = v11 * v16 + as_f32(local_48);
            v18 = v10 * v16 + as_f32(local_44);
            v19 = v13 * v16 + as_f32(local_40);
        } else {
            v20 = (struct s_140acbc00_34 *)sub_1402f0880(v4, &local_48, v7, a2->f0x10_64, 0, a5) /* likely */;
            v21 = v20->f0x0_64;
            v19 = v20->f0x8_f32;
            *(uint64_u *)local_58 = v21;
            v17 = *(float_u *)local_58;
            v18 = as_f32((uint32_t)(v21 >> 32));
        }
        v22 = (void *)a2 + 16;
    } else {
        v23 = (struct s_140acbc00_33 *)sub_1402f0880(v4, &local_48, a2->f0x134_32, a2->f0x10_64, 0, a5) /* likely */;
        v24 = v23->f0x0_64;
        v19 = v23->f0x8_f32;
        *(uint64_u *)local_58 = v24;
        v17 = *(float_u *)local_58;
        v18 = as_f32((uint32_t)(v24 >> 32));
        v22 = (void *)a2 + 16;
    }
    if ((*(uint8_t *)(v5->f0x68_64 + 128) & 4) == 0) {
        v25 = *(ptr_u *)v22;
        v26 = v1 + v2;
        v27 = v26 + 20;
        v28 = v18 * v25->f0xe0_f32 + v17 * v25->f0xd0_f32 + v19 * v25->f0xf0_f32;
        v29 = v18 * v25->f0xe8_f32 + v17 * v25->f0xd8_f32 + v19 * v25->f0xf8_f32 + v25->f0x108_f32 * 0.0f;
        v30 = v25->f0x100_f32 * 0.0f;
        *(float_u *)v27 = v18 * v25->f0xe4_f32 + v17 * v25->f0xd4_f32 + v19 * v25->f0xf4_f32 + v25->f0x104_f32 * 0.0f + *(float_u *)v27;
        v31 = v26 + 24;
        *(float_u *)v31 = v29 + *(float_u *)v31;
        v32 = v26 + 16;
        *(float_u *)v32 = v28 + v30 + *(float_u *)v32;
    } else {
        v33 = v1 + v2;
        v34 = v33 + 16;
        v35 = v33 + 20;
        v36 = v18 + *(float_u *)v35;
        v37 = v33 + 24;
        v38 = v19 + *(float_u *)v37;
        *(float_u *)v34 = v17 + *(float_u *)v34;
        *(float_u *)v35 = v36;
        *(float_u *)v37 = v38;
    }
    return;
}
