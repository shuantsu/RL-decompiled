/* sub_1417f3ad0 @ 0x1417f3ad0
 * 95 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f3b10 sub_14081b280
 * tail calls:
 *   sub_1417f3930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417f3ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f3ad0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3ad0_1) == 12, "");

struct s_1417f3930_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f3ad0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3ad0_2) == 12, "");

struct s_1417f3ad0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3ad0_0) == 12, "");

struct s_1417f3930_2; /* likely: accessed elsewhere (types.h) */

// 0x1417f3ad0 sub_1417f3ad0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1417f3ad0(struct s_1417f3ad0_0 *a1, struct s_1417f3ad0_1 *a2, struct s_1417f3ad0_2 *a3, struct s_1417f3930_1 *a4, uint64_t a5)
{
    struct s_1417f3930_2 *v1;
    float v2, v3;

    v1 = (struct s_1417f3930_2 *)a5;
    v2 = a2->f0x4_f32 - a1->f0x4_f32;
    v3 = a2->f0x8_f32 - a1->f0x8_f32;
    a3->f0x0_f32 = a2->f0x0_f32 - a1->f0x0_f32;
    a3->f0x4_f32 = v2;
    a3->f0x8_f32 = v3;
    sub_14081b280(a3);
    sub_1417f3930(a3, a4, v1); return;
}
