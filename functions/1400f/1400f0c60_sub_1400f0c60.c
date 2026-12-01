/* sub_1400f0c60 @ 0x1400f0c60
 * 292 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f0d90, unwind sub_1400f0e70
 * calls:
 *   0x1400f0c80 (indirect)
 *   0x1400f0c98 class_141fff7e0::class_141fff7e0 (4)
 *   0x1400f0ca6 sub_1400b0580
 *   0x1400f0d71 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_1400f0c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140133a00_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b0580_1; /* likely: accessed elsewhere (types.h) */

// 0x1400f0c60 sub_1400f0c60 (292 bytes)
// likely: the result (heuristic)
struct s_1400b0580_1 *sub_1400f0c60(void *a1, struct s_1400b0580_1 *a2, struct class_141fff7e0 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    void *v4, *v5, *v10;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_60, (uint32_t)((uint64_t)((uint32_t)VCALL(a1, 6)(a1) /* likely */ == 1) << 1) - 1);
    sub_1400b0580(a3, a2, &local_60);
    local_60 = (uint64_t)&g_141fff7e0;
    v1 = local_50;
    v2 = local_48;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_40;
    if (v3 == 0) {
        free(v4) /* likely */;
        return a2;
    }
    v5 = v4 + (v3 << 3);
    v6 = v3 & 7;
    if (v6 == 0) {
        v7 = v3;
    } else {
        v8 = 0;
        do {
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v8 = v8 + 1;
        } while (v6 != v8);
        v7 = v3 - v8;
    }
    if (v3 - 1 >= 7) {
        v9 = 0;
        do {
            v10 = v5 + (v9 << 3);
            *(uint64_u *)(v10 - 8) = 0;
            *(uint64_u *)(v10 - 16) = 0;
            *(uint64_u *)(v10 - 24) = 0;
            *(uint64_u *)(v10 - 32) = 0;
            *(uint64_u *)(v10 - 40) = 0;
            *(uint64_u *)(v10 - 48) = 0;
            *(uint64_u *)(v10 - 56) = 0;
            *(uint64_u *)(v10 - 64) = 0;
            v9 = v9 - 8;
        } while (-v7 != v9);
    }
    free(v4) /* likely */;
    return a2;
}
