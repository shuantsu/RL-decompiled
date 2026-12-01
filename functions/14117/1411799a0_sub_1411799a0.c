/* sub_1411799a0 @ 0x1411799a0
 * 357 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141179a35 sub_141179b20
 *   0x141179ac0 sub_141130dc0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411799a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190d00_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411799a0 sub_1411799a0 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_1411799a0(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3;
    void *v2, *v7;
    uint64_t v4, v5, v6;
    int32_t v8, v10;
    int64_t v9, v11;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 < 6) {
        return 0xffffffffffffffff;
    }
    v1 = *(uint8_t *)a1;
    v2 = a1 + a2;
    v3 = v1 & 0x7f;
    if (v3 < 2) {
        return 0xffffffffffffffff;
    }
    v4 = a3 + a4;
    if ((v1 & 0x80) == 0) {
        v5 = a6;
        v6 = a5;
        shadow_1 = a3;
        v7 = a1 + 1;
        v8 = 0;
        do {
            v9 = sub_141130dc0(&shadow_1, v7, v2, &local_48, v4 - a3, 1, v6, v5) /* likely */;
            if (v9 < 0) {
                return 0xffffffffffffffff;
            }
            v7 = v7 + v9;
            a3 = local_48 + shadow_1;
            v10 = v8 + 1;
            shadow_1 = a3;
            v8 = v10;
        } while (v8 < (int32_t)v3);
        if (a3 == v4) {
            return (uint64_t)v7 - (uint64_t)a1;
        }
    } else {
        v11 = sub_141179b20(a1, v2, a3, v4, local_38, &local_48, 1, local_40, 1, a5, a6) /* likely */;
        if (v11 >= 0 && local_48 == a4) {
            return v11;
        }
    }
    return 0xffffffffffffffff;
}
