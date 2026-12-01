/* sub_141375f00 @ 0x141375f00
 * 270 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375f50 sub_1413987a0
 *   0x141375f93 sub_1413740e0
 *   0x141375fa4 sub_1413980b0
 *   0x141375fbf sub_1413980b0
 *   0x141375fce sub_1413740e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 stored
 *   0x1423a1478 g_1423a1478 read|write 4
 * interface:
 *   signature: i64@rax sub_141375f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141375f00 sub_141375f00 (270 bytes)
// likely: the result (heuristic)
void *sub_141375f00(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v7;
    int64_t v2, v6;
    void *v8;

    v1 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1;
    v3 = (uint64_t)v2 & 0x7fffffffffffffff;
    if (v2 >= 0) {
        v4 = sub_1413987a0(v1 + 12, v3);
        if (v4 == v3) {
            *(uint64_u *)v1 = *(uint64_u *)v1 | 0x8000000000000000;
        }
        v3 = v4;
    }
    if (a3 >= v3 || a3 >= a4) {
        *(ptr_u *)a2 = (void *)&g_1423a1470;
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
    } else {
        v5 = *(uint64_u *)a1 & 0xfffffffffffffffc;
        v6 = *(uint64_u *)v5;
        if (v6 > -1) {
            v7 = sub_1413980b0(a3, v5 + 12, (uint64_t)v6 & 0x7fffffffffffffff);
            v8 = (void *)(v5 + v7 + 12);
            sub_1413740e0(a2, v8, sub_1413980b0(a4 - a3, v8, (*(uint64_u *)v5 & 0x7fffffffffffffff) - v7));
        } else {
            sub_1413740e0(a2, a3 + 12 + v5, a4 - a3);
        }
    }
    return a2;
}
