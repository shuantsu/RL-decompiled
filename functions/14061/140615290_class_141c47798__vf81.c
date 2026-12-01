/* class_141c47798::vf81 @ 0x140615290
 * name: class_141c47798::vf81 (vtable); C name class_141c47798__vf81
 * 132 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406152ad (indirect)
 *   0x1406152cb (indirect)
 *   0x1406152e3 (indirect)
 *   0x1406152fc (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c47798 (slot 81, overrides class_141c45fe0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c47798 vtable_141c47798 [code]
 * interface:
 *   signature: f32@xmm0 class_141c47798__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c47798; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140615290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615290_32) == 1888, "");

struct s_140615290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615290_33) == 176, "");

// 0x140615290 class_141c47798__vf81 (132 bytes)
// likely: the result (heuristic)
float class_141c47798__vf81(struct class_141c47798 *this)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2;
    uint128_t v3;
    struct s_140615290_33 *v5;

    v1 = *(ptr_u *)this->f0x68_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 81)(v1) /* likely */;
        v2 = as_u32(as_f32((uint32_t)v3) + 0.0f);
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    v5 = (struct s_140615290_33 *)VCALL(v4, 85)(v4) /* likely */;
    v6 = (void *)v5->f0x90_64;
    if (v6 != NULL) {
        v2 = as_u32(as_f32(v2) + as_f32((uint32_t)VCALL(v6, 81)(v6) /* likely */));
    }
    v7 = (void *)v5->f0xa8_64;
    if (v7 != NULL) {
        v2 = as_u32(as_f32(v2) + as_f32((uint32_t)VCALL(v7, 81)(v7) /* likely */));
    }
    return as_f32(v2);
}
