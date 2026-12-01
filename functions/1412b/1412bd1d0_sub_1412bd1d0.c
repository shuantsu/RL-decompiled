/* sub_1412bd1d0 @ 0x1412bd1d0
 * 271 bytes, 7 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bd1f2 __chkstk
 *   0x1412bd23a sub_14129f600
 *   0x1412bd279 sub_14129eb70
 *   0x1412bd29b sub_14129e8a0
 *   0x1412bd2ab sub_14129ff40
 * tail calls:
 *   sub_14129e8a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412bd1d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129f710_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412bd1d0 sub_1412bd1d0 (271 bytes)
// likely: that there is no result (heuristic)
void sub_1412bd1d0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v6, v7, v10;
    int32_t v2, v8, v11;
    uint64_t v3;
    void *v4, *v5, *v9;

    __chkstk();
    v1 = a3 - 1;
    v2 = a3 << 1;
    v3 = (int64_t)(int32_t)v1 << 3;
    v4 = a1 + 8;
    *(uint64_u *)(a1 + ((int64_t)v2 << 3) - 8) = 0;
    *(uint64_u *)a1 = 0;
    if ((int32_t)v1 < 1) {
        v5 = a2;
    } else {
        v5 = a2 + 8;
        *(uint64_u *)(v4 + v3) = sub_14129f600(v4, v5, v1, *(uint64_u *)a2);
        v4 = a1 + 24;
    }
    if ((int32_t)((uint32_t)a3 - 2) < 1) {
        v6 = v2;
    } else {
        v7 = v1;
        v8 = v1 - 1;
        do {
            v3 = v3 - 8;
            v9 = v5 + 8;
            v10 = v7 - 1;
            v11 = v8 - 1;
            *(uint64_u *)(v4 + v3) = sub_14129eb70(v4, v9, v10, *(uint64_u *)v5);
            v5 = v9;
            v7 = v10;
            v4 = v4 + 16;
            v8 = v11;
        } while (v8 > 0);
        v6 = (uint32_t)a3 << 1;
    }
    sub_14129e8a0(a1, a1, a1, v6);
    sub_14129ff40(a4, a2, (uint32_t)a3);
    sub_14129e8a0(a1, a1, a4, v6); return;
}
