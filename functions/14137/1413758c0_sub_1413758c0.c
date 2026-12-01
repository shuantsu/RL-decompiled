/* sub_1413758c0 @ 0x1413758c0
 * 111 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375905 sub_141397690
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413758c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413758c0 sub_1413758c0 (111 bytes)
// likely: the result (heuristic)
int32_t sub_1413758c0(void *a1, int64_t a2, void *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v2 = (void *)(v1 + 12);
    shadow_0 = (uint64_t)v2;
    v3 = (*(uint64_u *)v1 & 0x7fffffffffffffff) + (uint64_t)v2;
    for (;;) {
        v4 = sub_141397690(&shadow_0);
        v5 = shadow_0;
        a2 = a2 - 1;
        if (v5 >= v3) break;
        if (a2 <= -1) {
            *(uint64_u *)a3 = v5;
            break;
        }
    }
    return v4;
}
