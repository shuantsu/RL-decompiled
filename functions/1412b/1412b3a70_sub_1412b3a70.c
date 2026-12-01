/* sub_1412b3a70 @ 0x1412b3a70
 * 160 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b3a7d __chkstk
 *   0x1412b3ab0 sub_1412f5e50
 *   0x1412b3aee sub_1412b3490
 *   0x1412b3afb __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412b3a70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

struct s_1412b3490_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b3a70 sub_1412b3a70 (160 bytes)
// likely: that there is no result (heuristic)
void sub_1412b3a70(struct s_1412b3490_0 *a1, struct s_1412f5e50_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    __chkstk();
    v1 = (void *)a1 + 128;
    sub_1412f5e50(&local_68, v1, (void *)a2 + 192);
    v2 = local_58;
    *(uint128_u *)v1 = local_68;
    v3 = local_48;
    *(uint128_u *)((void *)a1 + 144) = v2;
    v4 = local_38;
    *(uint128_u *)((void *)a1 + 160) = v3;
    *(uint128_u *)((void *)a1 + 176) = v4;
    sub_1412b3490(a1, a2, a3);
    return;
}
