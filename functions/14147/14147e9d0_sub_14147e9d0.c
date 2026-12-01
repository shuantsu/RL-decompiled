/* sub_14147e9d0 @ 0x14147e9d0
 * 118 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147e9f3 (indirect)
 *   0x14147ea08 (indirect)
 *   0x14147ea26 __security_check_cookie
 *   0x14147ea3b __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14147e9d0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14147e840_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14147e9d0 sub_14147e9d0 (118 bytes)
// likely: the result; parameter a2 (heuristic)
int64_t sub_14147e9d0(void *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a1;
    *(uint128_u *)local_28 = 0;
    v2 = (uint32_t)VTCALL(v1, 2)(a1, a2) /* likely */;
    if (v2 == -1) {
        return 0;
    }
    VCALL(a1, 7)(a1, v2, local_28) /* likely */;
    return f32_to_i64_trunc(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_28[4] ^ u128(0x8000000080000000, 0x8000000080000000))));
}
