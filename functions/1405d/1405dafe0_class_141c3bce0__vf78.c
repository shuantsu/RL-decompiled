/* class_141c3bce0::vf78 @ 0x1405dafe0
 * name: class_141c3bce0::vf78 (vtable); C name class_141c3bce0__vf78
 * 114 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dafed class_141c2fab0::vf78
 *   0x1405db004 sub_1405ff960
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c3bce0 (slot 78, overrides class_141c3b7a0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c3bce0 vtable_141c3bce0 [code]
 * interface:
 *   signature: i64@rax class_141c3bce0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bce0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405dafe0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1405dafe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dafe0_16) == 632, "");

struct s_1405dafe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    union { uint32_t f0x238_32; float f0x238_f32; };
    uint8_t _pad_0x23c[76];
    uint64_t f0x288_64; /* struct s_1405dafe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dafe0_32) == 656, "");

struct s_1405dafe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dafe0_33) == 284, "");

// 0x1405dafe0 class_141c3bce0__vf78 (114 bytes)
// likely: the result (heuristic)
struct s_1405dafe0_16 *class_141c3bce0__vf78(struct class_141c3bce0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405dafe0_16 *v1;
    struct s_1405dafe0_32 *v2;
    struct s_1405dafe0_33 *v3;

    v1 = (struct s_1405dafe0_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    sub_1405ff960(v1, this->f0xa0_64);
    v2 = (struct s_1405dafe0_32 *)v1->f0x270_64;
    if (v2 != NULL) {
        v3 = (struct s_1405dafe0_33 *)v2->f0x288_64;
        if (v3 != NULL) {
            v2->f0x238_f32 = 605.0f / v3->f0x118_f32;
        }
    }
    return v1;
}
