/* sub_1416e92d0 @ 0x1416e92d0
 * 137 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9323 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e92d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e92d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2920];
    uint32_t f0xb68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e92d0_32) == 2924, "");

// 0x1416e92d0 sub_1416e92d0 (137 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416e92d0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416e92d0_32 *v1;
    void *v2;
    bool v3;
    uint64_t v4;
    int64_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    v2 = (void *)a5;
    v3 = a2 == *(uint64_u *)(a1 + 608);
    shadow_0 = 56;
    *(uint64_u *)v2 = 0;
    v4 = (int32_t)v1->f0xb68_32;
    v5 = ((fn_t)*(uint64_u *)(a1 + ((uint64_t)v3 << 3) + 640))(a1, v3, a3, a4 < v4 ? a4 : v4, &shadow_0) /* likely */;
    if (v5 > -1) {
        *(uint64_u *)v2 = *(uint64_u *)v2 + v5;
        return 0;
    }
    return shadow_0;
}
