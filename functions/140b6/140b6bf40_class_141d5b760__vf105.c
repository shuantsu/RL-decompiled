/* class_141d5b760::vf105 @ 0x140b6bf40
 * name: class_141d5b760::vf105 (vtable); C name class_141d5b760__vf105
 * 422 bytes, 6 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6bf85 (indirect)
 *   0x140b6bfe0 sub_140979080
 *   0x140b6c032 sub_140979080
 *   0x140b6c082 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d5b760 (slot 105, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 105 of 0x141d5b760 vtable_141d5b760 [code]
 * interface:
 *   signature: i32@rax class_141d5b760__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64 */

struct s_140b6bf40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6bf40_3) == 12, "");

struct s_140b6bf40_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6bf40_2) == 12, "");

struct s_140b6bf40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct class_2260 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6bf40_1) == 72, "");

struct s_140b6bf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6bf40_32) == 144, "");

struct s_140b6bf40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6bf40_33) == 12, "");

struct s_140b6bf40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6bf40_34) == 12, "");

// 0x140b6bf40 class_141d5b760__vf105 (422 bytes)
// likely: the result (heuristic)
int32_t class_141d5b760__vf105(struct class_141d5b760 *this, struct s_140b6bf40_1 *a2, struct s_140b6bf40_2 *a3, struct s_140b6bf40_3 *a4)
{
    struct s_140b6bf40_32 *v1;
    void *v2, *v3;
    float v4, v5, v7, v8;
    struct s_140b6bf40_33 *v6;
    struct s_140b6bf40_34 *v9;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140b6bf40_32 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x88_64;
        v3 = *(ptr_u *)VCALL(v2, 20)(v2) /* likely */;
        v4 = (a4->f0x8_f32 + a3->f0x8_f32) * 0.02f;
        local_78 = as_u32((a3->f0x0_f32 + a4->f0x0_f32) * 0.02f);
        v5 = a3->f0x4_f32 + a4->f0x4_f32;
        local_70 = as_u32(v4);
        local_74 = as_u32(v5 * 0.02f);
        v6 = (struct s_140b6bf40_33 *)sub_140979080(local_60, &local_78);
        v7 = (a3->f0x4_f32 - a4->f0x4_f32) * 0.02f;
        local_6c = as_u32((a3->f0x0_f32 - a4->f0x0_f32) * 0.02f);
        v8 = a3->f0x8_f32 - a4->f0x8_f32;
        local_68 = as_u32(v7);
        local_64 = as_u32(v8 * 0.02f);
        v9 = (struct s_140b6bf40_34 *)sub_140979080(local_54, &local_6c);
        local_48 = v9->f0x0_32;
        local_44 = v9->f0x4_32;
        local_40 = v9->f0x8_32;
        local_3c = v6->f0x0_32;
        local_38 = v6->f0x4_32;
        local_34 = v6->f0x8_32;
        if ((uint8_t)VCALL(v3, 33)(v3, &local_48) /* likely */ != 0) {
            a2->f0x8_64 = this->f0x90_64;
            a2->f0x40_64 = (uint64_t)this;
            a2->f0x28_32 = 0;
            a2->f0x10_64 = a3->f0x0_64;
            a2->f0x18_32 = a3->f0x8_32;
            return 0;
        }
    }
    return 1;
}
