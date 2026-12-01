/* sub_140dabcd0 @ 0x140dabcd0
 * 152 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dabd5c (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dabcd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dabcd0 sub_140dabcd0 (152 bytes)
// likely: the result (heuristic)
void *sub_140dabcd0(void *a1, void *a2)
{
    void *v1, *v2, *v4, *v5, *v7;
    uint64_t v3;
    uint128_t v6;

    v1 = a1;
    v2 = a2;
    v3 = 2;
    do {
        v4 = v1 + 128;
        v5 = v2 + 128;
        *(uint128_u *)v1 = *(uint128_u *)v2;
        *(uint128_u *)(v1 + 16) = *(uint128_u *)(v2 + 16);
        *(uint128_u *)(v1 + 32) = *(uint128_u *)(v2 + 32);
        *(uint128_u *)(v1 + 48) = *(uint128_u *)(v2 + 48);
        *(uint128_u *)(v1 + 64) = *(uint128_u *)(v2 + 64);
        *(uint128_u *)(v1 + 80) = *(uint128_u *)(v2 + 80);
        *(uint128_u *)(v1 + 96) = *(uint128_u *)(v2 + 96);
        v6 = *(uint128_u *)(v2 + 112);
        *(uint128_u *)(v1 + 112) = v6;
        v1 = v4;
        v2 = v5;
        v3 = v3 - 1;
    } while (v3 != 0);
    *(uint128_u *)v4 = *(uint128_u *)v5;
    v7 = *(ptr_u *)(a2 + 272);
    *(ptr_u *)(a1 + 272) = v7;
    if (v7 != NULL) {
        VCALL(v7, 1)(v7, v6, v4) /* likely */;
    }
    return a1;
}
