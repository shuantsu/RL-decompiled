/* sub_14175ada0 @ 0x14175ada0
 * 139 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb4c8, unwind sub_1419fb4d4
 * calls:
 *   0x14175add9 sub_1417602c0
 *   0x14175adf0 sub_1417601c0
 *   0x14175ae07 sub_141760240
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14175ada0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175ada0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14175ada0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ada0_0) == 48, "");

// 0x14175ada0 sub_14175ada0 (139 bytes)
// likely: the result (heuristic)
struct s_14175ada0_0 *sub_14175ada0(struct s_14175ada0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    if (a2 != 0) {
        sub_1417602c0(a1, (uint32_t)a2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    if (a3 != 0) {
        sub_1417601c0((void *)a1 + 16, a3);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    if (a4 != 0) {
        sub_141760240((void *)a1 + 32, a4);
    }
    a1->f0x8_32 = a2;
    a1->f0x18_32 = a3;
    a1->f0x28_32 = a4;
    return a1;
}
