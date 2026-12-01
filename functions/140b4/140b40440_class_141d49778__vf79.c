/* class_141d49778::vf79 @ 0x140b40440
 * name: class_141d49778::vf79 (vtable); C name class_141d49778__vf79
 * 502 bytes, 26 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4046e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b40492 sub_1402f0540
 *   0x140b40504 sqrt (import)
 *   0x140b405f8 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d49778 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d49778 vtable_141d49778 [code]
 * interface:
 *   signature: void class_141d49778__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b40440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b40440_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b40440_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40440_1) == 312, "");

struct class_141d49778; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x98_32 */

struct s_140b40440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b40440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40440_32) == 112, "");

struct s_140b40440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[12];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[12];
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40440_33) == 268, "");

struct s_140b40440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40440_34) == 129, "");

// 0x140b40440 class_141d49778__vf79 (502 bytes)
// likely: that there is no result (heuristic)
void class_141d49778__vf79(struct class_141d49778 *this, struct s_140b40440_1 *a2)
{
    struct s_140b40440_32 *v1;
    uint128_t v2, v12, v13, v24;
    uint8_t v3;
    float v4, v6, v7, v8, v9, v10, v11, v22;
    struct s_140b40440_33 *v5, *v25;
    int32_t v14, v27;
    void *v15, *v17, *v18;
    uint32_t v16, v19;
    uint64_t v20, v21;
    struct s_140b40440_34 *v23;
    bool v26;
    uint64_t local_58;
    uint32_t local_50;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b40440_32 *)a2->f0x20_64;
    v2 = sub_1402f0540((void *)this + 112, a2->f0x134_32, a2->f0x10_64, 0);
    v3 = this->f0x98_32;
    if ((v3 & 4) == 0) {
        v4 = as_f32((uint32_t)v2);
    } else {
        v5 = (struct s_140b40440_33 *)a2->f0x10_64;
        v6 = v5->f0xf4_f32;
        v7 = v5->f0xf0_f32;
        v8 = v5->f0xf8_f32;
        v9 = v8 * v8;
        v10 = v7 * v7 + v6 * v6 + v9;
        if (!(v10 > 1e-8f)) {
            v11 = 1.0f;
        } else {
            v12 = v_fconvert32to64x2((uint64_t)as_u32(v10));
            if (0.0 > as_f64((uint64_t)v12)) {
                v13 = sqrt(v12, v12, v9, 1.0f) /* likely */;
            } else {
                v13 = v_fsqrt64x2(v12);
            }
            v11 = (float)as_f64((uint64_t)v13);
        }
        v4 = as_f32((uint32_t)v2) * v11;
    }
    if ((v3 & 1) == 0) {
        v4 = v4 + *(float_u *)(a2->f0x10_64 + 264);
    }
    v14 = a2->f0x124_32 - 1;
    v15 = (void *)a2->f0x58_64;
    v16 = a2->f0x120_32;
    v17 = (void *)a2->f0x60_64;
    if (v14 < 0) {
        return;
    }
    v18 = v17 + ((int64_t)v14 << 1);
    v19 = v14;
    do {
        v20 = *(uint16_u *)v18 * v16 + (uint64_t)v15;
        if ((*(uint8_t *)(v20 + 92) & 1) != 0) goto continue_b22;
        v21 = *(uint64_u *)(v20 + 16);
        v22 = *(float_u *)(v20 + 24);
        local_50 = as_u32(v22);
        v23 = (struct s_140b40440_34 *)v1->f0x68_64;
        local_58 = v21;
        if ((v23->f0x80_8 & 4) == 0) {
            v24 = (uint128_t)as_u32(v22);
        } else {
            v25 = (struct s_140b40440_33 *)a2->f0x10_64;
            v24 = (uint128_t)as_u32(as_f32((uint32_t)v21) * v25->f0xd8_f32 + as_f32((uint32_t)(v21 >> 32)) * v25->f0xe8_f32 + v22 * v25->f0xf8_f32 + v25->f0x108_f32 * 0.0f);
        }
        if ((this->f0x98_8 & 2) == 0) {
            v26 = !(as_f32((uint32_t)v24) > v4);
        } else {
            v26 = !(v4 > as_f32((uint32_t)v24));
        }
        if (!v26) {
            VCALL(a2, 34)(a2, v19, v24) /* likely */;
        }
    continue_b22:
        v27 = v19 - 1;
        v18 = v18 - 2;
        v19 = v27;
    } while ((int32_t)v19 > -1);
    return;
}
