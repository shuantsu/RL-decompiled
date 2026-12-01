/* class_141eae510::vf213 @ 0x140ec3160
 * name: class_141eae510::vf213 (vtable); C name class_141eae510__vf213
 * 552 bytes, 16 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec31b5 (indirect)
 *   0x140ec3308 (indirect)
 *   0x140ec3366 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141eae510 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141eae510 vtable_141eae510 [code]
 * interface:
 *   signature: void class_141eae510__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eae510; /* likely: a class, its layout is in types.h; fields used here: f0x27c_8, f0x434_32, f0x458_64, f0x46c_32, f0x470_32, f0x474_32, f0x47c_32 */

struct s_140ec3160_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[520];
            uint64_t f0x208_64; /* pointer */
            uint8_t _pad_0x210[1004];
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            union { uint32_t f0x600_32; float f0x600_f32; };
            union { uint32_t f0x604_32; float f0x604_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1532];
            uint64_t f0x5fc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec3160_32) == 1544, "");

// 0x140ec3160 class_141eae510__vf213 (552 bytes)
// likely: that there is no result (heuristic)
void class_141eae510__vf213(struct class_141eae510 *this, float a2)
{
    struct s_140ec3160_32 *v1;
    float v2, v3, v4, v7, v8, v9, v10, v11, v14, v17, v18, v19;
    void *v5, *v15, *v16, *v20;
    uint64_t v6, v12, v13;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec3160_32 *)this->f0x458_64;
    if (v1 == NULL) {
        return;
    }
    if (!(a2 > this->f0x434_f32)) {
        if (this->f0x27c_8 == 1) {
            return;
        }
        v2 = v1->f0x600_f32;
        v3 = v1->f0x604_f32;
        v4 = v1->f0x5fc_f32;
        v5 = (void *)v1->f0x208_64;
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 920);
        v7 = v2 * v2 + v4 * v4 + v3 * v3;
        if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
            if (!(1e-8f > v7)) {
                v8 = 1.0f / f32_sqrt(v7);
                v9 = v8 * v1->f0x5fc_f32;
                v10 = v8 * v2;
                v11 = v8 * v3;
            } else {
                v9 = 0.0f;
                v10 = 0.0f;
                v11 = 0.0f;
            }
        } else {
            v12 = v1->f0x5fc_64;
            v11 = v1->f0x604_f32;
            *(uint64_u *)local_48 = v12;
            v9 = as_f32((uint32_t)v12);
            v10 = as_f32((uint32_t)(v12 >> 32));
        }
        v13 = !(this->f0x47c_f32 > 0.0f) ? (uint64_t)this + 1144 : (uint64_t)&this->f0x47c_32;
        v14 = a2 / this->f0x434_f32 * (0.0f - *(float_u *)v13) + *(float_u *)v13;
        *(float_u *)local_48 = v14 * v9;
        *(float_u *)&local_48[4] = v14 * v10;
        local_40 = as_u32(v14 * v11);
        ((fn_t)v6)(v5, local_48, 0, v5) /* likely */;
        v15 = *(ptr_u *)(this->f0x458_64 + 520);
        v16 = *(ptr_u *)v15;
        v17 = 1.0f - a2 / this->f0x434_f32;
        v18 = v17 * this->f0x470_f32;
        v19 = v17 * this->f0x474_f32;
        *(float_u *)local_48 = v17 * this->f0x46c_f32;
        *(float_u *)&local_48[4] = v18;
        local_40 = as_u32(v19);
        VTCALL(v16, 116)(v15, local_48, 0) /* likely */;
    } else if (this->f0x27c_8 != 1) {
        v20 = (void *)v1->f0x208_64;
        shadow_0 = 0;
        VCALL(v20, 122)(v20, shadow_0) /* likely */;
        this->f0x27c_8 = 1;
        return;
    }
    return;
}
