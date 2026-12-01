/* sub_141443b70 @ 0x141443b70
 * 209 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141443bab memset (import)
 *   0x141443c21 memcpy (import)
 *   0x141443c31 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141443b70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141443b70 sub_141443b70 (209 bytes)
// likely: that there is no result (heuristic)
void sub_141443b70(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v9, v10, v11;
    uint8_t v7, v8;
    uint8_t local_128[1];
    uint8_t local_127[255];

    v1 = a3 < 257 ? a3 : 256;
    memset(local_128, 0, v1) /* likely */;
    if (v1 >= 5) {
        v2 = (uint64_t)local_127;
        v3 = 4;
        do {
            v4 = v2 + 1;
            v5 = v3 + 1;
            v6 = *(uint8_t *)(a2 - (uint64_t)local_127 + v2 + 2) + (uint64_t)a1;
            v7 = *(uint8_t *)(v6 + 6568);
            v8 = *(uint8_t *)(v6 + 6312);
            v9 = v2 - 1;
            *(uint8_t *)v9 = *(uint8_t *)v9 + v7;
            *(uint8_t *)v2 = *(uint8_t *)v2 + v8;
            v10 = v2 + 2;
            *(uint8_t *)v10 = *(uint8_t *)v10 + v8;
            v11 = v2 + 3;
            *(uint8_t *)v11 = *(uint8_t *)v11 + v7;
            *(uint8_t *)v4 = *(uint8_t *)v4 + *(uint8_t *)(v6 + 6056);
            v2 = v4;
            v3 = v5;
        } while (v3 < v1);
    }
    memcpy(a2, local_128, v1) /* likely */;
    return;
}
