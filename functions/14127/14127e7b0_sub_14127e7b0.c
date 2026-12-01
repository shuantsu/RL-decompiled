/* sub_14127e7b0 @ 0x14127e7b0
 * 294 bytes, 9 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e7c9 __chkstk
 *   0x14127e810 sub_14129f600
 *   0x14127e81d sub_14129f600
 *   0x14127e84e sub_14129eb70
 *   0x14127e869 sub_14129eb70
 *   0x14127e885 sub_14129eb70
 *   0x14127e8a2 sub_14129eb70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14127e7b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14127e7b0 sub_14127e7b0 (294 bytes)
// likely: that there is no result (heuristic)
void sub_14127e7b0(void *a1, void *a2, int32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v3, v5, v9, v12, v14;
    bool v2;
    void *v4, *v10, *v11, *v13;
    uint64_t v6, v7, v8;

    v1 = a5;
    __chkstk();
    v2 = a3 >= v1;
    v3 = v2 ? v1 : a3;
    v4 = v2 ? a2 : a4;
    v5 = v2 ? a3 : v1;
    v6 = v2 ? (uint64_t)a4 : (uint64_t)a2;
    v7 = ((int64_t)v5 << 3) + (uint64_t)a1;
    if (v3 > 0) {
        v8 = sub_14129f600(a1, v4, (uint32_t)v5, *(uint64_u *)v6);
        v9 = v3 - 1;
        *(uint64_u *)v7 = v8;
        if (v9 < 1) {
            return;
        }
        v10 = (void *)(v6 + 16);
        v11 = a1 + 16;
        v12 = v9;
        v13 = (void *)(v7 + 16);
        do {
            *(uint64_u *)(v13 - 8) = sub_14129eb70(v11 - 8, v4, (uint32_t)v5, *(uint64_u *)(v10 - 8));
            if (v12 - 1 < 1) break;
            *(uint64_u *)v13 = sub_14129eb70(v11, v4, (uint32_t)v5, *(uint64_u *)v10);
            if (v12 - 2 < 1) break;
            *(uint64_u *)(v13 + 8) = sub_14129eb70(v11 + 8, v4, (uint32_t)v5, *(uint64_u *)(v10 + 8));
            if (v12 - 3 < 1) break;
            *(uint64_u *)(v13 + 16) = sub_14129eb70(v11 + 16, v4, (uint32_t)v5, *(uint64_u *)(v10 + 16));
            v14 = v12 - 4;
            v10 = v10 + 32;
            v11 = v11 + 32;
            v12 = v14;
            v13 = v13 + 32;
        } while (v12 > 0);
    } else {
        sub_14129f600(a1, v4, (uint32_t)v5, 0);
    }
    return;
}
