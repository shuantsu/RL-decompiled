/* sub_140d00f70 @ 0x140d00f70
 * 119 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d00f94 sub_1413617f0
 *   0x140d00fc9 (indirect)
 *   0x140d00fd7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140d00f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00f70_0) == 136, "");

// 0x140d00f70 sub_140d00f70 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140d00f70(struct s_140d00f70_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_1413617f0(&local_38);
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 10) {
        v1 = (void *)a1->f0x70_64;
        v2 = a1->f0x80_64;
        local_38 = *(uint128_u *)a2;
        local_28 = *(uint128_u *)(a2 + 16);
        VCALL(v1, 32)(v1, v2, &local_38) /* likely */;
    }
    return;
}
