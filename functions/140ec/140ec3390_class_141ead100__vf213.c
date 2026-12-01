/* class_141ead100::vf213 @ 0x140ec3390
 * name: class_141ead100::vf213 (vtable); C name class_141ead100__vf213
 * 1060 bytes, 22 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec3405 sub_140372420
 *   0x140ec3440 sub_140f47a30
 *   0x140ec369f sub_140ebc2c0
 *   0x140ec3727 sub_1403a9c70
 *   0x140ec373a (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x142516700 g_142516700 read 8
 * class: class_141ead100 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141ead100 vtable_141ead100 [code]
 * interface:
 *   signature: void class_141ead100__vf213(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ead100; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x288_64, f0x3b8_32, f0x3bc_32, f0x3c0_32, f0x3c4_32, f0x3c8_32, f0x3e0_32, f0x420_32 */

struct s_140ec3390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[604];
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3390_32) == 2144, "");

struct s_140ec3390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[244];
    uint64_t f0x648_64; /* struct s_140ec3390_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3390_33) == 1616, "");

struct s_140ec3390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec3390_35 * */
    uint8_t _pad_0x58[592];
    uint64_t f0x2a8_64; /* struct s_140ec3390_34 * */
    uint8_t _pad_0x2b0[832];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[644];
    uint32_t f0x880_32;
    uint8_t _pad_0x884[52];
    uint64_t f0x8b8_64; /* pointer */
    uint32_t f0x8c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3390_34) == 2244, "");

struct s_140ec3390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec3390_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3390_35) == 136, "");

// 0x140ec3390 class_141ead100__vf213 (1060 bytes)
// likely: that there is no result (heuristic)
void class_141ead100__vf213(struct class_141ead100 *this)
{
    struct s_140ec3390_34 *v1;
    float v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    uint64_t v4, v29;
    struct s_140ec3390_35 *v5;
    struct s_140ec3390_32 *v6;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[8];

    sub_140372420(&local_f8, this->f0x288_64 + 1504, &g_1423e7980);
    v1 = *(ptr_u *)(this->f0x130_64 + 1608);
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32(local_c0);
    v3 = as_f32(local_c4);
    do {
        v4 = sub_140f47a30();
        if (v4 != 0) {
            v5 = (struct s_140ec3390_35 *)v1->f0x50_64;
            if (v5 == NULL) goto continue_b20;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140ec3390_35 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b20;
            }
        }
        v6 = (struct s_140ec3390_32 *)this->f0x288_64;
        v7 = v6->f0x5f8_f32;
        v8 = v1->f0x5f8_f32;
        v9 = v8 - v7;
        v10 = v6->f0x5f4_f32;
        v11 = v1->f0x5f4_f32;
        v12 = v11 - v10;
        v13 = v6->f0x5f0_f32;
        v14 = v1->f0x5f0_f32;
        v15 = this->f0x3bc_f32;
        v16 = v14 - v13;
        if (v16 * v16 + v12 * v12 + v9 * v9 > v15 * v15) goto continue_b20;
        if ((v1->f0x880_32 & 0x100) != 0) goto continue_b20;
        v17 = this->f0x3c8_f32;
        v18 = this->f0x3c4_f32;
        v19 = this->f0x3c0_f32;
        v20 = as_f32(local_f8) * v19 + as_f32(local_e8) * v18 + as_f32(local_d8) * v17 + as_f32(local_c8) * 0.0f + v13 - v14;
        v21 = as_f32(local_f4) * v19 + as_f32(local_e4) * v18 + as_f32(local_d4) * v17 + v3 * 0.0f + v10 - v11;
        v22 = as_f32(local_f0) * v19 + as_f32(local_e0) * v18 + as_f32(local_d0) * v17 + v2 * 0.0f + v7 - v8;
        v23 = v21 * v21 + v20 * v20 + v22 * v22;
        if (f32_unordered(v23, 1.0f) || f32_lessgreater(v23, 1.0f)) {
            if (!(1e-8f > v23)) {
                v24 = 1.0f / f32_sqrt(v23);
                v20 = v20 * v24;
                v21 = v21 * v24;
                v22 = v22 * v24;
                v25 = v20;
                v26 = v21;
                v27 = v22;
            } else {
                v20 = 0.0f;
                v21 = 0.0f;
                v22 = 0.0f;
                v25 = 0.0f;
                v26 = 0.0f;
                v27 = 0.0f;
            }
        } else {
            *(float_u *)local_b8 = v20;
            *(float_u *)&local_b8[4] = v21;
            v25 = *(float_u *)local_b8;
            v26 = v21;
            v27 = v22;
        }
        local_128 = 0;
        local_120 = 0;
        v28 = this->f0x3b8_f32;
        local_138 = as_u32(v20 * v28);
        local_134 = as_u32(v21 * v28);
        local_130 = as_u32(v22 * v28);
        sub_140ebc2c0(v1, &local_138, 0);
        local_120 = 0;
        if (!(*(float_u *)(this->f0x130_64 + 1360) - this->f0x420_f32 > this->f0x3e0_f32)) goto continue_b20;
        if (v1->f0x8c0_32 == 0 || *(uint64_u *)v1->f0x8b8_64 != *(uint64_u *)(this->f0x288_64 + 2136)) {
            local_118 = (uint64_t)v1;
            local_110 = as_u32(v25);
            local_10c = as_u32(v26);
            local_108 = as_u32(v27);
            local_104 = 0;
            v29 = (uint64_t)this->vt->vf67;
            ((fn_t)v29)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516700, 0), &local_118, 0) /* likely */;
        }
        this->f0x420_32 = *(uint32_u *)(this->f0x130_64 + 1360);
    continue_b20:
        v1 = (struct s_140ec3390_34 *)v1->f0x2a8_64;
    } while (v1 != NULL);
    return;
}
