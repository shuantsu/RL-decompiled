/* sub_1407d0590 @ 0x1407d0590
 * 136 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d05b8 sub_1407cf630
 *   0x1407d05d2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 16, class_141ca1420 slot 16
 * vtable slots:
 *   slot 16 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 16 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1407d0590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0590_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0590_1) == 12, "");

struct s_1407cf630_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d0590_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0590_32) == 12, "");

struct s_1407d0590_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0590_33) == 12, "");

// 0x1407d0590 sub_1407d0590 (136 bytes)
// likely: the result (heuristic)
struct s_1407d0590_1 *sub_1407d0590(struct s_1407cf630_0 *a1, struct s_1407d0590_1 *a2, void *a3)
{
    struct s_1407d0590_32 *v1;
    void *v2;
    struct s_1407d0590_33 *v3;
    float v4, v5;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (struct s_1407d0590_32 *)sub_1407cf630(a1, local_28, 1);
    v2 = *(ptr_u *)a3;
    v3 = (struct s_1407d0590_33 *)VCALL(v2, 4)(v2, local_1c, a1) /* likely */;
    v4 = v3->f0x4_f32 + v1->f0x4_f32;
    a2->f0x0_f32 = v3->f0x0_f32 + v1->f0x0_f32;
    v5 = v3->f0x8_f32 + v1->f0x8_f32;
    a2->f0x4_f32 = v4;
    a2->f0x8_f32 = v5;
    return a2;
}
