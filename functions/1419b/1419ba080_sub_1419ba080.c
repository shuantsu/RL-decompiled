/* sub_1419ba080 @ 0x1419ba080
 * 75 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_14038d6f0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419ba0b5 sub_1403a5030
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1419ba080(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ba080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1419ba080_33 * */
    uint8_t _pad_0x68[64];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint64_t f0xf0_64; /* struct s_1419ba080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ba080_1) == 248, "");

struct s_1419ba080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ba080_32) == 644, "");

struct s_1419ba080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ba080_33) == 48, "");

// 0x1419ba080 sub_1419ba080 (75 bytes)
// likely: the result (heuristic)
int32_t sub_1419ba080(uint64_t a1, struct s_1419ba080_1 *a2)
{
    if ((*(uint32_u *)(a2->f0xf0_64 + 640) & 0x4000) == 0) {
        sub_1403a5030(a2->f0xa8_64) /* likely */;
    } else {
        *(uint64_u *)(a2->f0x60_64 + 40) = 0;
    }
    return 0;
}
