/* sub_1412bd2e0 @ 0x1412bd2e0
 * 444 bytes, 20 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bd2ed __chkstk
 *   0x1412bd37f sub_141214f80
 *   0x1412bd397 sub_14129ffe0
 *   0x1412bd3ac sub_14129ffe0
 *   0x1412bd3dd sub_1412bd2e0
 *   0x1412bd3e6 memset (import)
 *   0x1412bd3f7 sub_1412bd2e0
 *   0x1412bd40c sub_1412bd2e0
 *   0x1412bd41d sub_14129e8a0
 *   0x1412bd435 sub_14129ffe0
 *   0x1412bd44d sub_14129e8a0
 * tail calls:
 *   sub_14129f710
 *   sub_14129f8d0
 *   sub_1412bd1d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412bd2e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129f710_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14129f710_1; /* likely: accessed elsewhere (types.h) */

struct s_14129f710_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bd2e0 sub_1412bd2e0 (444 bytes)
// likely: that there is no result (heuristic)
void sub_1412bd2e0(struct s_14129f710_0 *a1, struct s_14129f710_1 *a2, int32_t a3, void *a4)
{
    int32_t v1, v13;
    uint64_t v2, v4, v6, v10, v11, v15, v16;
    void *v3, *v7, *v8, *v9, *v12, *v14;
    uint32_t v5;
    uint64_t local_38;

    __chkstk();
    v1 = (a3 - (a3 >> 31)) >> 1;
    if (a3 == 4) {
        sub_14129f710(a1, a2); return;
    }
    if (a3 == 8) {
        sub_14129f8d0(a1, a2); return;
    }
    if (a3 <= 15) {
        sub_1412bd1d0(a1, a2, (uint32_t)a3, a4); return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = (void *)a2 + v2;
    local_38 = v2;
    v4 = sub_141214f80(a2, v3, (uint32_t)v1);
    if ((int32_t)v4 < 1) {
        if ((v4 >> 31) & 1) {
            sub_14129ffe0(a4, v3, a2, (uint32_t)v1);
            v5 = 0;
        } else {
            v5 = 1;
        }
    } else {
        sub_14129ffe0(a4, a2, v3, (uint32_t)v1);
        v5 = 0;
    }
    v6 = (int64_t)a3 << 3;
    v7 = a4 + ((int64_t)(a3 << 1) << 3);
    v8 = a4 + v6;
    if (v5 != 0) {
        memset(v8, 0, v6) /* likely */;
    } else {
        sub_1412bd2e0(v8, a4, (uint32_t)v1, v7) /* likely */;
    }
    sub_1412bd2e0(a1, a2, (uint32_t)v1, v7) /* likely */;
    v9 = (void *)a1 + v6;
    sub_1412bd2e0(v9, v3, (uint32_t)v1, v7) /* likely */;
    v10 = sub_14129e8a0(a4, a1, v9, (uint32_t)a3);
    v11 = sub_14129ffe0(v8, a4, v8, (uint32_t)a3);
    v12 = (void *)a1 + v2;
    v13 = (uint32_t)v10 - (uint32_t)v11 + (uint32_t)sub_14129e8a0(v12, v12, v8, (uint32_t)a3);
    if (v13 != 0) {
        v14 = (void *)a1 + ((int64_t)(v1 + a3) << 3);
        v15 = *(uint64_u *)v14 + v13;
        *(uint64_u *)v14 = v15;
        if (v15 < (uint64_t)v13) {
            do {
                v14 = v14 + 8;
                v16 = *(uint64_u *)v14;
                *(uint64_u *)v14 = v16 + 1;
            } while (v16 == -1);
        }
    }
    return;
}
