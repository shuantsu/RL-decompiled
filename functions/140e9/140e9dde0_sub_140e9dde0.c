/* sub_140e9dde0 @ 0x140e9dde0
 * 108 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9de0d sub_140f7ce70
 *   0x140e9de28 sub_140f7dca0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e9dde0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9c990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e9dde0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9dde0_0) == 80, "");

// 0x140e9dde0 sub_140e9dde0 (108 bytes)
// likely: the result (heuristic)
int32_t sub_140e9dde0(struct s_140e9dde0_0 *a1, uint32_t a2)
{
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
        sub_140f7dca0(a1, 4);
    }
    a1->f0x30_64 = a1->f0x30_64 - 4;
    *(uint32_u *)a1->f0x30_64 = a2;
    return a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
}
