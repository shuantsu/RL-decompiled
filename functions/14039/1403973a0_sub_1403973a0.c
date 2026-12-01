/* sub_1403973a0 @ 0x1403973a0
 * 263 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403973de wcslen (import)
 *   0x1403973ec _wcsnicmp (import)
 *   0x1403973fd wcslen (import)
 *   0x140397484 wcslen (import)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403973a0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140397c00_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1403973a0 sub_1403973a0 (263 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_1403973a0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v5, *v8;
    uint16_t v2, v6, v9;
    uint64_t v3, v4;
    uint32_t v7;

    for (;;) {
        v1 = *(ptr_u *)a1;
        v2 = *(uint16_u *)v1;
        if (v2 == 32) goto continue_1403973d2;
        if (v2 == 9) goto continue_1403973d2;
        v3 = wcslen(a2, a2, a3) /* likely */;
        if ((uint32_t)_wcsnicmp(v1, a2, (int64_t)(int32_t)v3) /* likely */ != 0) {
            return 0;
        }
        v4 = wcslen(a2) /* likely */;
        *(uint64_u *)a1 = *(uint64_u *)a1 + ((int64_t)(int32_t)v4 << 1);
        v5 = *(ptr_u *)a1;
        v6 = *(uint16_u *)v5;
        if (v6 < 65 || v6 >= 91) {
            if ((uint16_t)(v6 - 192) >= 64) {
                v7 = (uint64_t)v6 - 97;
                if ((uint16_t)v7 <= 62) {
                    if (((uint64_t)0x4800080003ffffff >> ((uint64_t)v7 & 0x3f)) & 1) goto L_b15;
                }
                if ((uint16_t)(v6 - 48) >= 10) {
                    for (;;) {
                        v8 = *(ptr_u *)a1;
                        v9 = *(uint16_u *)v8;
                        if (v9 != 32 && v9 != 9) break;
                        *(ptr_u *)a1 = v8 + 2;
                    }
                    return 1;
                }
            }
        }
    L_b15:
        *(ptr_u *)a1 = v5 - ((int64_t)(int32_t)wcslen(a2) /* likely */ << 1);
        return 0;
    continue_1403973d2:
        *(ptr_u *)a1 = v1 + 2;
    }
}
