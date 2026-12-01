/* class_141c20438::vf253 @ 0x1408207f0
 * name: class_141c20438::vf253 (vtable); C name class_141c20438__vf253
 * 201 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082089a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c20438 (slot 253, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 253 of 0x141c20438 vtable_141c20438 [code]
 *   slot 253 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 253 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 253 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 253 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 253 of 0x141eda310 vtable_141eda310 [code]
 *   slot 253 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 253 of 0x141edb440 vtable_141edb440 [code]
 *   slot 253 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 253 of 0x141edc570 vtable_141edc570 [code]
 *   slot 253 of 0x141edce08 vtable_141edce08 [code]
 *   slot 253 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf253(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf126 at 0x140832409, through class_141c20438::vf253
 */
struct s_1408207f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408207f0_3) == 44, "");

struct s_1408207f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408207f0_1) == 12, "");

struct s_1408207f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408207f0_2) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h */

// 0x1408207f0 class_141c20438__vf253 (201 bytes)
// likely: the result (heuristic)
struct s_1408207f0_1 *class_141c20438__vf253(struct class_141c20438 *this, struct s_1408207f0_1 *a2, struct s_1408207f0_2 *a3, struct s_1408207f0_3 *a4)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10;
    void *v5;
    uint8_t local_48[16];

    v1 = a4->f0x1c_f32;
    v2 = a4->f0x20_f32;
    v3 = a3->f0x0_f32;
    v4 = 1.0f - a4->f0x28_f32;
    v5 = (void *)(uint64_t)this->vt;
    v6 = a3->f0x4_f32;
    v7 = a3->f0x8_f32;
    v8 = v2 * v6 + v1 * v3 + a4->f0x24_f32 * v7;
    v9 = v8 * v2;
    v10 = v7 - v8 * a4->f0x24_f32;
    a2->f0x0_f32 = (v3 - v8 * v1) * v4;
    a2->f0x8_f32 = v10 * v4;
    a2->f0x4_f32 = (v6 - v9) * v4;
    ((struct class_141c20438_vtbl *)v5)->vf83(this, v9, local_48) /* likely */;
    return a2;
}
