/* sub_1402d2a20 @ 0x1402d2a20
 * 155 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d2a6c sub_1402dae00
 *   0x1402d2a9d memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d2a20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2a20_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1402d2a20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2a20_0) == 32, "");

// 0x1402d2a20 sub_1402d2a20 (155 bytes)
// likely: the result (heuristic)
struct s_1402d2a20_0 *sub_1402d2a20(struct s_1402d2a20_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2;

    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = (int32_t)(a3 + 31) / 32;
    v2 = v1 << 5;
    if (v2 != 0) {
        a1->f0x1c_32 = v2;
        sub_1402dae00(a1, 0);
    }
    if ((uint32_t)a3 != 0) {
        a1->f0x18_32 = a3;
        memset(((-1 - (int64_t)-(int32_t)(a1->f0x10_64 != 0)) & (uint64_t)a1) | a1->f0x10_64, (uint8_t)-(int32_t)(a2 != 0), (int64_t)v1 << 2) /* likely */;
    }
    return a1;
}
