/* class_141eaf928::vf214 @ 0x140ee8300
 * name: class_141eaf928::vf214 (vtable); C name class_141eaf928__vf214
 * 654 bytes, 17 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee852e (indirect)
 * tail calls:
 *   class_141eaf270::vf214
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141eaf928 (slot 214, overrides class_141eaf270::vf214) [likely]
 * vtable slots:
 *   slot 214 of 0x141eaf928 vtable_141eaf928 [code]
 * interface:
 *   signature: void class_141eaf928__vf214(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eaf270::vf213 at 0x140ec43fd, through class_141eaf270::vf214
 * virtual caller (likely): class_141eaf270::vf213 at 0x140ec445f, through class_141eaf270::vf214
 */
struct class_141eaf928; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x3d0_64, f0x468_32, f0x46c_32, f0x470_32 */

struct s_140ee8300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8300_32) == 1532, "");

struct s_140ee8300_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[520];
            uint64_t f0x208_64; /* pointer */
            uint8_t _pad_0x210[992];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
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
_Static_assert(sizeof(struct s_140ee8300_33) == 1544, "");

// 0x140ee8300 class_141eaf928__vf214 (654 bytes)
// likely: that there is no result (heuristic)
void class_141eaf928__vf214(struct class_141eaf928 *this, uint32_t a2)
{
    struct s_140ee8300_32 *v1;
    struct s_140ee8300_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v20;
    void *v12, *v13;
    uint64_t v19;
    uint8_t local_a8[8];
    uint32_t local_a0;

    if (a2 == 0) {
        class_141eaf270__vf214((struct class_141eaf270 *)this, a2); return;
    }
    v1 = (struct s_140ee8300_32 *)this->f0x288_64;
    if (v1 == NULL) {
        class_141eaf270__vf214((struct class_141eaf270 *)this, a2); return;
    }
    v2 = (struct s_140ee8300_33 *)this->f0x3d0_64;
    if (v2 == NULL) {
        class_141eaf270__vf214((struct class_141eaf270 *)this, a2); return;
    }
    v3 = this->f0x468_f32 + v2->f0x5f0_f32 - v1->f0x5f0_f32;
    v4 = this->f0x46c_f32 + v2->f0x5f4_f32 - v1->f0x5f4_f32;
    v5 = this->f0x470_f32 + v2->f0x5f8_f32 - v1->f0x5f8_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v8 = v4 * v7;
            v3 = v3 * v7;
            v5 = v5 * v7;
        } else {
            v8 = 0.0f;
            v3 = 0.0f;
            v5 = 0.0f;
        }
    } else {
        v8 = v4;
    }
    v9 = v2->f0x5fc_f32;
    v10 = v2->f0x600_f32;
    v11 = v2->f0x604_f32;
    v12 = (void *)v2->f0x208_64;
    v13 = *(ptr_u *)v12;
    v14 = v10 * v10 + v9 * v9 + v11 * v11;
    if (f32_unordered(v14, 1.0f) || f32_lessgreater(v14, 1.0f)) {
        if (!(1e-8f > v14)) {
            v15 = 1.0f / f32_sqrt(v14);
            v16 = v15 * v10;
            v17 = v15 * v9;
            v18 = v15 * v11;
        } else {
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
        }
    } else {
        v19 = v2->f0x5fc_64;
        *(uint64_u *)local_a8 = v19;
        v16 = as_f32((uint32_t)(v19 >> 32));
        v17 = as_f32((uint32_t)v19);
        v18 = v11;
    }
    v20 = v8 * v16 + v3 * v17 + v5 * v18;
    *(float_u *)local_a8 = v20 * as_f32(as_u32(v9) ^ 0x80000000) + v9;
    *(float_u *)&local_a8[4] = v20 * as_f32(as_u32(v10) ^ 0x80000000) + v10;
    local_a0 = as_u32(v20 * as_f32(as_u32(v11) ^ 0x80000000) + v11);
    VTCALL(v13, 115)(v12, local_a8, 0, v12) /* likely */;
    class_141eaf270__vf214((struct class_141eaf270 *)this, a2); return;
}
