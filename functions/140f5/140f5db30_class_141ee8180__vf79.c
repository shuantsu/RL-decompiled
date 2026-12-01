/* class_141ee8180::vf79 @ 0x140f5db30
 * name: class_141ee8180::vf79 (vtable); C name class_141ee8180__vf79
 * 591 bytes, 20 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5db5a sub_14039d920
 *   0x140f5dc7c sub_1402d7bd0
 *   0x140f5dca4 sub_140324c10
 *   0x140f5dd0a sub_140ebe120
 *   0x140f5dd68 sub_14039d920
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ee8180 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141ee8180 vtable_141ee8180 [code]
 * interface:
 *   signature: void class_141ee8180__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8180; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x88_32 */

struct s_140f5db30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* struct s_140f5db30_33 * */
            uint8_t _pad_0x78[56];
            uint64_t f0xb0_64; /* pointer */
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64; /* struct s_140f5db30_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5db30_32) == 224, "");

struct s_140f5db30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5db30_33) == 120, "");

struct s_140f5db30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5db30_34) == 108, "");

// 0x140f5db30 class_141ee8180__vf79 (591 bytes)
// likely: that there is no result (heuristic)
void class_141ee8180__vf79(struct class_141ee8180 *this)
{
    double v1, v8;
    uint128_t v2;
    void *v3, *v4;
    struct s_140f5db30_32 *v5;
    float v6, v11;
    struct s_140f5db30_33 *v7, *v9;
    int32_t v10, v12, v15, v16;
    uint32_t v13;
    uint64_t v14, v17, v18;
    struct s_140f5db30_34 *v19;

    v1 = this->f0x78_f64;
    if (v1 > 0.0) {
        v2 = sub_14039d920();
        v3 = (void *)this->f0x80_64;
        v4 = v3 + ((int64_t)(int32_t)this->f0x88_32 << 3);
        while (v3 != v4) {
            v5 = *(ptr_u *)v3;
            v6 = (float)f64_min_x86(as_f64((uint64_t)v2) - v1, 0.05) + v5->f0xc4_f32;
            v7 = (struct s_140f5db30_33 *)v5->f0x70_64;
            v5->f0xc4_f32 = v6;
            v8 = 1.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v7->f0x74_32));
            if (!((double)v6 >= v8)) goto continue_b16;
            do {
                v9 = (struct s_140f5db30_33 *)v5->f0x70_64;
                v10 = v5->f0xb8_32;
                v5->f0xc4_32 = v_fconvert64to32x2((uint128_t)as_u64((double)v6 - v8));
                v11 = v9->f0x74_f32 * v9->f0x70_f32;
                v12 = (int32_t)(v5->f0xc0_32 + 1) % ((int32_t)f32_to_i32_nearest(-0.5f - (v11 + v11)) >> 1);
                v5->f0xc0_32 = v12;
                if (v12 < v10) {
                    v13 = v5->f0xcc_32;
                    v14 = v5->f0xb0_64 + ((int64_t)v12 << 3);
                    *(uint32_u *)v14 = v5->f0xc8_32;
                    *(uint32_u *)(v14 + 4) = v13;
                } else {
                    v15 = v5->f0xbc_32;
                    v16 = v10 + 1;
                    v5->f0xb8_32 = v16;
                    if (v16 > v15) {
                        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                        v5->f0xbc_32 = v17;
                        v18 = v5->f0xb0_64;
                        if (v18 != 0 || (int32_t)v17 >= 1) {
                            v5->f0xb0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v5->f0xb0_64 + ((int64_t)v10 << 3)) = v5->f0xc8_64;
                }
                v5->f0xd0_32 = v5->f0xd0_32 & 0xfffffffe;
                v19 = (struct s_140f5db30_34 *)v5->f0xd8_64;
                if (v19 != NULL && v19->f0x68_f32 > 0.0f) {
                    sub_140ebe120(v19, v5->f0xc0_32);
                }
                v6 = v5->f0xc4_f32;
            } while (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v6))) >= v8);
        continue_b16:
            v3 = v3 + 8;
        }
    }
    this->f0x78_64 = (uint64_t)sub_14039d920();
    return;
}
