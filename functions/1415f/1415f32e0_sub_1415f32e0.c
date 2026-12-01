/* sub_1415f32e0 @ 0x1415f32e0
 * 96 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f32f7 sub_141742150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f32e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f32e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f32e0_33 * */
    uint8_t _pad_0x30[80];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f32e0_0) == 132, "");

struct s_1415f32e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f32e0_32) == 36, "");

struct s_1415f32e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f32e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f32e0_33) == 136, "");

struct s_1415f32e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f32e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f32e0_34) == 736, "");

struct s_1415f32e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f32e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f32e0_35) == 24, "");

struct s_1415f32e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f32e0_36) == 17220, "");

// 0x1415f32e0 sub_1415f32e0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1415f32e0(struct s_1415f32e0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f32e0_32 *v1;
    struct s_1415f32e0_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a3;
    if ((uint8_t)sub_141742150((void *)a1 + 88, v1->f0x0_64, v1->f0x20_32) == 0) {
        a1->f0x80_32 = 3;
        return;
    }
    v2 = (struct s_1415f32e0_33 *)a1->f0x28_64;
    a1->f0x80_32 = 2;
    v3 = *(uint64_u *)(*(uint64_u *)(v2->f0x80_64 + 728) + 16) + 0x4340;
    *(uint32_u *)v3 = *(uint32_u *)v3 | 0x80000;
    return;
}
