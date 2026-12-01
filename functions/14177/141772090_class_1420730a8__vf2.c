/* class_1420730a8::vf2 @ 0x141772090
 * name: class_1420730a8::vf2 (vtable); C name class_1420730a8__vf2
 * 180 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417720a3 class_142074a38::vf2
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420730a8 (slot 2, overrides class_142074a38::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420730a8 vtable_1420730a8 [code]
 * interface:
 *   signature: i8@rax class_1420730a8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420730a8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14179aed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141772090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141772090_33 * */
    uint8_t _pad_0x90[40];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772090_32) == 208, "");

struct s_141772090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772090_33) == 12, "");

// 0x141772090 class_1420730a8__vf2 (180 bytes)
// likely: the result (heuristic)
int8_t class_1420730a8__vf2(struct class_1420730a8 *this, struct s_14179aed0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_141772090_32 *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = class_142074a38__vf2((struct class_142074a38 *)this, a2, a3, a4, a5);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_141772090_32 *)this->f0x18_64;
        v2->f0xb8_32 = *(uint32_u *)*(uint64_u *)(v2->f0x88_64 + 4);
        v3 = (struct s_141772090_32 *)this->f0x18_64;
        v3->f0xbc_32 = *(uint32_u *)*(uint64_u *)(v3->f0x88_64 + 4);
        v4 = (struct s_141772090_32 *)this->f0x18_64;
        v4->f0xc0_32 = *(uint32_u *)*(uint64_u *)(v4->f0x88_64 + 4);
        v5 = (struct s_141772090_32 *)this->f0x18_64;
        v5->f0xc4_32 = *(uint32_u *)*(uint64_u *)(v5->f0x88_64 + 4);
        v6 = (struct s_141772090_32 *)this->f0x18_64;
        v6->f0xc8_32 = *(uint32_u *)*(uint64_u *)(v6->f0x88_64 + 4);
        v7 = (struct s_141772090_32 *)this->f0x18_64;
        v7->f0xcc_32 = *(uint32_u *)*(uint64_u *)(v7->f0x88_64 + 4);
        return 1;
    }
    return v1;
}
