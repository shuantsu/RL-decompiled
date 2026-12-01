/* sub_141578580 @ 0x141578580
 * 98 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415785ae sub_141650600
 *   0x1415785b5 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027918 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141578580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027918; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141578580_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578580_1) == 16, "");

struct s_141578580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141578580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578580_32) == 136, "");

struct s_141578580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141578580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578580_33) == 80, "");

struct s_141578580_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578580_34) == 16, "");

// 0x141578580 sub_141578580 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141578580(struct class_142027918 *this, struct s_141578580_1 *a2)
{
    uint32_t v1;
    struct s_141578580_33 *v2;
    struct s_141578580_34 *v3;

    v1 = a2->f0x0_32;
    v2 = *(ptr_u *)(this->f0x28_64 + 128);
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    v3 = (struct s_141578580_34 *)v2->f0x48_64;
    a2->f0x0_32 = v3->f0x0_32;
    a2->f0x8_64 = v3->f0x8_64;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v3 + 16);
    v2->f0x48_64 = v2->f0x48_64 - 32;
    return;
}
