/* sub_14159b980 @ 0x14159b980
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b9a2 (indirect)
 *   0x14159b9ab (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159b980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159b980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159b980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b980_0) == 48, "");

struct s_14159b980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159b980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b980_32) == 136, "");

struct s_14159b980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14159b980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b980_33) == 736, "");

struct s_14159b980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b980_34) == 24, "");

// 0x14159b980 sub_14159b980 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14159b980(struct s_14159b980_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v2 = (void *)VCALL(v1, 1)(v1) /* likely */;
    *(double_u *)a2 = (double)as_f32((uint32_t)VCALL(v2, 9)(v2) /* likely */);
    return;
}
