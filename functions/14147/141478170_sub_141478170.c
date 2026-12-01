/* sub_141478170 @ 0x141478170
 * 298 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414781fb sub_141477500
 *   0x141478278 sub_14147a220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141478170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414780f0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141478170_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478170_0) == 152, "");

struct s_141478170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478170_32) == 81, "");

// 0x141478170 sub_141478170 (298 bytes)
// likely: the result (heuristic)
struct s_141478170_0 *sub_141478170(struct s_141478170_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141478170_32 *v1;
    uint8_t local_68[96];

    a1->f0x30_64 = 0xffffffffffffffff;
    a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x60_64 = 0;
    a1->f0x68_8 = 0;
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    v1 = (struct s_141478170_32 *)sub_141477500(a5, local_68, a6, 0xffffffffffffffff);
    a1->f0x18_64 = v1->f0x0_64;
    a1->f0x20_64 = v1->f0x8_64;
    a1->f0x28_64 = v1->f0x10_64;
    a1->f0x30_64 = v1->f0x18_64;
    a1->f0x38_64 = v1->f0x20_64;
    a1->f0x40_64 = v1->f0x28_64;
    a1->f0x48_64 = v1->f0x30_64;
    a1->f0x50_64 = v1->f0x38_64;
    a1->f0x58_32 = v1->f0x40_32;
    a1->f0x5c_32 = v1->f0x44_32;
    a1->f0x60_32 = v1->f0x48_32;
    a1->f0x64_32 = v1->f0x4c_32;
    a1->f0x68_8 = v1->f0x50_8;
    a1->f0x8_64 = (uint64_t)a2 + ((uint64_t)a3 << 3);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a4;
    sub_14147a220(a1);
    return a1;
}
