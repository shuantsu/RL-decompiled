/* sub_14171e140 @ 0x14171e140
 * 199 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171e1bf sub_141716ad0
 *   0x14171e1cd sub_14170e8f0
 *   0x14171e1e0 sub_14170d780
 *   0x14171e1f7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14171e140(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171e140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[668];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e140_0) == 1204, "");

// 0x14171e140 sub_14171e140 (199 bytes)
// likely: that there is no result (heuristic)
void sub_14171e140(struct s_14171e140_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_18;
    uint8_t local_17;
    uint8_t local_16;
    uint8_t local_15;
    uint8_t local_14;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11;

    if (a1 != NULL) {
        local_15 = a3;
        local_18 = (uint8_t)(a3 >> 24);
        a1->f0x4b0_32 = 34;
        local_17 = (uint8_t)(a3 >> 16);
        local_16 = (uint8_t)(a3 >> 8);
        local_14 = (uint8_t)(a2 >> 24);
        local_13 = (uint8_t)(a2 >> 16);
        local_12 = (uint8_t)(a2 >> 8);
        local_11 = a2;
        sub_141716ad0(a1);
        a1->f0x210_32 = a2;
        sub_14170e8f0(a1);
        sub_14170d780(a1, &local_14, 4);
        a1->f0x4b0_32 = 66;
    }
    return;
}
