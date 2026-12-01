/* sub_141962cd0 @ 0x141962cd0
 * 139 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141962cea (indirect)
 *   0x141962cfb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141962cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141962cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141962cd0_33 * */
    uint64_t f0x20_64; /* struct s_141962cd0_32 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962cd0_0) == 80, "");

struct s_141962cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962cd0_1) == 28, "");

struct s_141962cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962cd0_32) == 32, "");

struct s_141962cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962cd0_33) == 96, "");

// 0x141962cd0 sub_141962cd0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_141962cd0(struct s_141962cd0_0 *a1, struct s_141962cd0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_141962cd0_32 *v4;
    struct s_141962cd0_33 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = VCALL(v1, 13)(v1, a2->f0x10_32) /* likely */;
    v3 = (void *)a1->f0x8_64;
    a1->f0x18_64 = v2;
    v4 = (struct s_141962cd0_32 *)VCALL(v3, 12)(v3, a2->f0x14_32) /* likely */;
    a1->f0x20_64 = (uint64_t)v4;
    a1->f0x48_64 = a2->f0x8_64;
    a1->f0x40_32 = 0;
    a1->f0x40_32 = a2->f0x18_32 != 0 ? 2 : a1->f0x40_32;
    if (v4->f0x18_64 == 0) {
        a1->f0x40_32 = a1->f0x40_32 | 4;
    }
    v5 = (struct s_141962cd0_33 *)a1->f0x18_64;
    a1->f0x28_64 = (uint64_t)v5 + 80;
    a1->f0x30_64 = v5->f0x58_64;
    v5->f0x58_64 = (uint64_t)&a1->f0x28_64;
    *(ptr_u *)a1->f0x30_64 = (void *)a1 + 40;
    return;
}
