/* class_14202a230::vf19 @ 0x1415731f0
 * name: class_14202a230::vf19 (vtable); C name class_14202a230__vf19
 * 178 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141573239 sub_14163cf10
 *   0x14157324a sub_141652600
 *   0x141573260 sub_14163b090
 *   0x141573281 sub_14155ff10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a230 (slot 19, overrides sub_1403d28d0) [likely]
 * vtable slots:
 *   slot 19 of 0x14202a230 vtable_14202a230 [code]
 * interface:
 *   signature: i64@rax class_14202a230__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415731f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415731f0_3) == 48, "");

struct class_14202a230; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415731f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163cf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415731f0_32) == 136, "");

struct s_14163cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_141652600_3; /* likely: accessed elsewhere (types.h) */

struct s_1415731f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415731f0_33) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ff10_1; /* likely: accessed elsewhere (types.h) */

// 0x1415731f0 class_14202a230__vf19 (178 bytes)
// likely: the result (heuristic)
uint64_t class_14202a230__vf19(struct class_14202a230 *this, uint64_t a2, void *a3, struct s_1415731f0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14163cf10_0 *v2;
    struct s_1415731f0_33 *v3;
    struct s_14155ff10_1 *v4;

    v1 = a5;
    if (a2 == 0 && (uint32_t)((int64_t)(a4->f0x28_64 << 60) >> 60) == 0) {
        v2 = *(ptr_u *)(this->f0x28_64 + 128);
        v3 = (struct s_1415731f0_33 *)sub_141652600(v2, a3, a4, sub_14163cf10(v2));
        if (v3 != NULL) {
            v4 = (struct s_14155ff10_1 *)sub_14163b090(v3->f0xc8_64);
            a4->f0x20_32 = (a4->f0x20_32 + 1) & 0x8fbfffff;
            a2 = sub_14155ff10(this, v4, a4, v1);
        }
    }
    return a2;
}
