/* sub_1416970c0 @ 0x1416970c0
 * 222 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141697114 sub_141691f00
 *   0x141697178 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416970c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416970c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416970c0_0) == 608, "");

// 0x1416970c0 sub_1416970c0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1416970c0(struct s_1416970c0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v3, *v5, *v8, *v11;
    uint32_t v4, v6, v7, v9, v10;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1->f0x258_64;
    v2 = (void *)a6;
    v3 = v1 + 72;
    if (*(uint8_t *)v3 == 0) {
        v4 = *(uint32_u *)v2;
        v5 = v1 + 80;
        v6 = *(uint32_u *)v5 < 2 ? *(uint32_u *)v5 : 2;
        v7 = a7 - v4;
        v8 = (void *)a5;
        v9 = v6 <= v7 ? v6 : v7;
        local_18 = *(uint64_u *)(v8 + ((uint64_t)v4 << 3));
        if (v9 < 2) {
            local_10 = *(uint64_u *)(v1 + 64);
            *(uint8_t *)v3 = 1;
        } else {
            local_10 = *(uint64_u *)(v8 + ((uint64_t)(v4 + 1) << 3));
        }
        VTCALL(v1, 3)(a1, a2, *(uint32_u *)a3, &local_18) /* likely */;
        v10 = v9;
    } else {
        sub_141691f00(v1 + 64, 0, a5 + ((uint64_t)*(uint32_u *)v2 << 3), 0, 1, *(uint32_u *)(v1 + 76));
        *(uint8_t *)v3 = 0;
        v10 = 1;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 + v10;
    v11 = v1 + 80;
    *(uint32_u *)v11 = *(uint32_u *)v11 - v10;
    if (*(uint8_t *)v3 == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    return;
}
