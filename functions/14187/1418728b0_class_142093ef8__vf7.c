/* class_142093ef8::vf7 @ 0x1418728b0
 * name: class_142093ef8::vf7 (vtable); C name class_142093ef8__vf7
 * 220 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418728ec sub_1417bdbe0
 *   0x14187293e sub_1417bdbe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093ef8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: void class_142093ef8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093ef8::vf5 at 0x1418727aa, through class_142093ef8::vf7 (vf7__purecall)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_1418728b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418728b0_2) == 12, "");

struct s_1418728b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418728b0_32) == 296, "");

struct s_1418728b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418728b0_33) == 12, "");

struct s_1418728b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418728b0_34) == 296, "");

struct s_1418728b0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418728b0_35) == 12, "");

struct s_1418728b0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418728b0_36) == 12, "");

// 0x1418728b0 class_142093ef8__vf7 (220 bytes)
// likely: that there is no result (heuristic)
void class_142093ef8__vf7(struct class_142093ef8 *this, void *a2, struct s_1418728b0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1418728b0_32 *v1;
    struct s_1418728b0_33 *v2;
    float v3, v4, v7, v8;
    struct s_1418728b0_34 *v5;
    struct s_1418728b0_35 *v6;
    struct s_1418728b0_36 *v9;
    uint8_t local_18[16];

    *(uint64_u *)a2 = this->f0x48_64;
    *(uint64_u *)a4 = this->f0x50_64;
    v1 = (struct s_1418728b0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_1418728b0_33 *)sub_1417bdbe0((void *)v1 + 296, local_18, (void *)this + 88);
        v3 = v2->f0x8_f32 + v1->f0x124_f32;
        v4 = v1->f0x11c_f32 + v2->f0x0_f32;
        a3->f0x4_f32 = v2->f0x4_f32 + v1->f0x120_f32;
        a3->f0x8_f32 = v3;
        a3->f0x0_f32 = v4;
    }
    v5 = (struct s_1418728b0_34 *)this->f0x50_64;
    if (v5 != NULL) {
        v6 = (struct s_1418728b0_35 *)sub_1417bdbe0((void *)v5 + 296, local_18, (void *)this + 100);
        v7 = v5->f0x11c_f32 + v6->f0x0_f32;
        v8 = v6->f0x8_f32 + v5->f0x124_f32;
        v9 = (struct s_1418728b0_36 *)a5;
        v9->f0x4_f32 = v6->f0x4_f32 + v5->f0x120_f32;
        v9->f0x8_f32 = v8;
        v9->f0x0_f32 = v7;
    }
    return;
}
