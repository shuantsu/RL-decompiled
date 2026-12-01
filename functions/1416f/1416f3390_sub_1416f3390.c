/* sub_1416f3390 @ 0x1416f3390
 * 232 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f33bd sub_1416ec1d0
 *   0x1416f33d7 sub_1417019d0
 *   0x1416f33f3 strchr (import)
 *   0x1416f3407 strchr (import)
 *   0x1416f341a strchr (import)
 *   0x1416f3449 sub_1416ec1d0
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416f3390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ec760_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416f3390 sub_1416f3390 (232 bytes)
// likely: the result (heuristic)
int8_t sub_1416f3390(void *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v5, v6, v7;
    uint8_t v3, v4;

    v1 = (void *)0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + (uint64_t)v1) != 0);
    v2 = sub_1416ec1d0(a1, a2, v1);
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    for (;;) {
        v1 = v1 + (uint64_t)a1;
        v3 = *(uint8_t *)v1;
        if (v3 == 0) break;
        v4 = v3;
        if ((uint32_t)sub_1417019d0(v4) == 0) break;
        a1 = (void *)1;
    }
    v5 = strchr(v1, 13) /* likely */;
    if (v5 != 0) {
        v2 = v5;
    } else {
        v5 = strchr(v1, (uint32_t)(v5 + 10)) /* likely */;
        if (v5 != 0) {
            v2 = v5;
        } else {
            v5 = strchr(v1, 0) /* likely */;
            v2 = v5;
        }
    }
    v6 = v5 - (uint64_t)v1;
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(a3 + v7) != 0);
    if (v6 < v7) {
        return 0;
    }
    for (;;) {
        v2 = sub_1416ec1d0(v1, a3, v7);
        if ((uint32_t)v2 != 0) break;
        v6 = v6 - 1;
        if (v6 < v7) {
            return 0;
        }
        v1 = v1 + 1;
    }
    return 1;
}
