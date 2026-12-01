/* sub_1413cc810 @ 0x1413cc810
 * 156 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc838 sub_1413cc810
 *   0x1413cc843 (indirect)
 *   0x1413cc86b sub_141360c20
 *   0x1413cc878 (indirect)
 *   0x1413cc899 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413cc810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cc810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413cc810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc810_0) == 64, "");

// 0x1413cc810 sub_1413cc810 (156 bytes)
// likely: that there is no result (heuristic)
void sub_1413cc810(struct s_1413cc810_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        v2 = VCALL(a1, 4)(a1) /* likely */;
        *(uint128_u *)a2 = *(uint128_u *)v2;
        *(uint128_u *)(a2 + 16) = *(uint128_u *)(v2 + 16);
        *(uint128_u *)(a2 + 32) = *(uint128_u *)(v2 + 32);
    } else {
        sub_1413cc810(v1, a2) /* likely */;
        v3 = (void *)VCALL(a1, 4)(a1) /* likely */;
        v4 = *(uint128_u *)(a2 + 16);
        local_48 = *(uint128_u *)a2;
        v5 = *(uint128_u *)(a2 + 32);
        local_38 = v4;
        local_28 = v5;
        sub_141360c20(a2, &local_48, v3);
    }
    return;
}
