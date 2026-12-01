/* class_141d49420::vf79 @ 0x140b3ff60
 * name: class_141d49420::vf79 (vtable); C name class_141d49420__vf79
 * 1235 bytes, 27 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3ff8b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3ffd5 sub_1402f0880
 *   0x140b3fffb sub_1402f0880
 *   0x140b40267 sub_140375a70
 *   0x140b403a7 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d49420 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d49420 vtable_141d49420 [code]
 * interface:
 *   signature: void class_141d49420__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3ff60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b3ff60_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3ff60_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ff60_1) == 312, "");

struct class_141d49420; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc0_32 */

struct s_140b3ff60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3ff60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ff60_32) == 112, "");

struct s_140b3ff60_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b3ff60_33) == 268, "");

struct s_140b3ff60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ff60_34) == 129, "");

// 0x140b3ff60 class_141d49420__vf79 (1235 bytes)
// likely: that there is no result (heuristic)
void class_141d49420__vf79(struct class_141d49420 *this, struct s_140b3ff60_1 *a2)
{
    struct s_140b3ff60_32 *v1;
    float v2, v3, v4, v5, v6, v9, v10, v11, v22, v23, v24, v27, v28, v30, v32, v33, v34;
    uint128_t v7, v26;
    struct s_140b3ff60_33 *v8, *v25, *v29, *v31;
    int32_t v12, v36;
    void *v13, *v15, *v16;
    uint32_t v14, v17, v35;
    uint64_t v18, v19;
    struct s_140b3ff60_34 *v20;
    uint8_t v21;
    uint32_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b3ff60_32 *)a2->f0x20_64;
    sub_1402f0880((void *)this + 112, &local_100, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    sub_1402f0880((void *)this + 152, &local_f0, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v2 = as_f32(local_100);
    v3 = as_f32(local_fc);
    v4 = as_f32(local_f8);
    v5 = as_f32(local_ec);
    v6 = as_f32(local_e8);
    if ((this->f0xc0_8 & 1) != 0) {
        local_e0 = local_f0;
        v7 = (uint128_t)as_u32(v2);
    } else {
        v8 = (struct s_140b3ff60_33 *)a2->f0x10_64;
        v9 = as_f32(local_f0);
        v3 = v3 + v8->f0x104_f32;
        v10 = v2 + v8->f0x100_f32;
        v4 = v4 + v8->f0x108_f32;
        local_fc = as_u32(v3);
        local_100 = as_u32(v10);
        local_f8 = as_u32(v4);
        v5 = v5 + v8->f0x104_f32;
        v11 = v9 + v8->f0x100_f32;
        v6 = v6 + v8->f0x108_f32;
        local_ec = as_u32(v5);
        local_e0 = as_u32(v11);
        local_e8 = as_u32(v6);
        local_f0 = as_u32(v11);
        v7 = (uint128_t)as_u32(v10);
    }
    v12 = a2->f0x124_32 - 1;
    v13 = (void *)a2->f0x58_64;
    v14 = a2->f0x120_32;
    v15 = (void *)a2->f0x60_64;
    local_118 = v7;
    if (v12 < 0) {
        return;
    }
    v16 = v15 + ((int64_t)v12 << 1);
    v17 = v12;
    do {
        v18 = *(uint16_u *)v16 * v14 + (uint64_t)v13;
        if ((*(uint8_t *)(v18 + 92) & 1) != 0) goto continue_b24;
        v19 = *(uint64_u *)(v18 + 16);
        local_108 = *(uint32_u *)(v18 + 24);
        v20 = (struct s_140b3ff60_34 *)v1->f0x68_64;
        *(uint64_u *)local_110 = v19;
        if ((v20->f0x80_8 & 4) == 0) {
            v21 = this->f0xc0_32;
            if ((v21 & 4) != 0 || (v21 & 1) != 0) {
                v22 = *(float_u *)local_110;
                v23 = *(float_u *)&local_110[4];
                v24 = as_f32(local_108);
            } else {
                v25 = (struct s_140b3ff60_33 *)a2->f0x10_64;
                v26 = sub_140375a70(0, *(uint128_u *)&v25->f0xe0_32, *(uint128_u *)&v25->f0xf0_32, *(uint128_u *)&v25->f0x100_32);
                v27 = *(float_u *)local_110;
                v28 = *(float_u *)&local_110[4];
                v29 = (struct s_140b3ff60_33 *)a2->f0x10_64;
                v30 = as_f32(local_108);
                v22 = as_f32((uint32_t)v26) * v27 + as_f32((uint32_t)__clobbered_xmm1) * v28 + as_f32((uint32_t)__clobbered_xmm2) * v30 + as_f32((uint32_t)__clobbered_xmm3) + v29->f0x100_f32;
                v7 = local_118;
                v23 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 5, 5)) * v27 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v28 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v30 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) + v29->f0x104_f32;
                v24 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 2, 2, 6, 6)) * v27 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v28 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v30 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) + v29->f0x108_f32;
            }
        } else {
            v31 = (struct s_140b3ff60_33 *)a2->f0x10_64;
            v32 = as_f32(local_108);
            v33 = *(float_u *)local_110;
            v34 = *(float_u *)&local_110[4];
            v22 = v34 * v31->f0xe0_f32 + v33 * v31->f0xd0_f32 + v32 * v31->f0xf0_f32 + v31->f0x100_f32 * 0.0f;
            v7 = local_118;
            v23 = v33 * v31->f0xd4_f32 + v34 * v31->f0xe4_f32 + v32 * v31->f0xf4_f32 + v31->f0x104_f32 * 0.0f;
            v24 = v33 * v31->f0xd8_f32 + v34 * v31->f0xe8_f32 + v32 * v31->f0xf8_f32 + v31->f0x108_f32 * 0.0f;
        }
        if (!(v22 > as_f32((uint32_t)v7))) {
            v35 = 0;
        } else if (!(as_f32(local_e0) > v22)) {
            v35 = 0;
        } else if (!(v23 > v3)) {
            v35 = 0;
        } else if (!(v5 > v23)) {
            v35 = 0;
        } else if (!(v24 > v4)) {
            v35 = 0;
        } else if (!(v6 > v24)) {
            v35 = 0;
        } else {
            v35 = 1;
        }
        if (((this->f0xc0_32 >> 1) & 1) == v35) {
            VCALL(a2, 34)(a2, v17, v7) /* likely */;
            v7 = local_118;
        }
    continue_b24:
        v36 = v17 - 1;
        v16 = v16 - 2;
        v17 = v36;
    } while ((int32_t)v17 > -1);
    return;
}
