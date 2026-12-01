/* sub_14170eb10 @ 0x14170eb10
 * 104 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170eb3a sub_1417117f0
 *   0x14170eb62 sub_141716dc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b488 "Potential overflow in png_zalloc()"
 * interface:
 *   signature: i64@rax sub_14170eb10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170eb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170eb10_0) == 348, "");

// 0x14170eb10 sub_14170eb10 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_14170eb10(struct s_14170eb10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x158_32;
    v2 = a3;
    if (a2 <= (uint32_t)(0xffffffff / v2)) {
        a1->f0x158_32 = v1 | 0x100000;
        v3 = sub_141716dc0(a1, a2 * v2);
        a1->f0x158_32 = v1;
        return v3;
    }
    sub_1417117f0(a1, "Potential overflow in png_zalloc()");
    return 0;
}
