/* class_141cace08::vf78 @ 0x140843970
 * name: class_141cace08::vf78 (vtable); C name class_141cace08__vf78
 * 137 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408439db sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141cace08 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cace08 vtable_141cace08 [code]
 * interface:
 *   signature: i32@rax class_141cace08__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140843970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140843970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843970_1) == 136, "");

struct class_141cace08; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140843970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843970_32) == 156, "");

struct s_140843970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843970_33) == 156, "");

// 0x140843970 class_141cace08__vf78 (137 bytes)
// likely: the result (heuristic)
int32_t class_141cace08__vf78(struct class_141cace08 *this, struct s_140843970_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_140843970_32 *v2;
    struct s_140843970_33 *v3;
    float v4, v5, v6;
    uint128_t v7, v8;

    v1 = (void *)a5;
    v2 = (struct s_140843970_32 *)a2->f0x80_64;
    v3 = (struct s_140843970_33 *)this->f0x70_64;
    v4 = v2->f0x94_f32 - v3->f0x94_f32;
    v5 = v2->f0x90_f32 - v3->f0x90_f32;
    v6 = v2->f0x98_f32 - v3->f0x98_f32;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v4 * v4 + v5 * v5 + v6 * v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = sqrt(v7, v7, v2) /* likely */;
    } else {
        v8 = v_fsqrt64x2(v7);
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + f32_to_i32_trunc((float)as_f64((uint64_t)v8));
    return 1;
}
