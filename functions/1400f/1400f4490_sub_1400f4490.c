/* sub_1400f4490 @ 0x1400f4490
 * 381 bytes, 9 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400f4506 sub_1400b4cb0
 *   0x1400f4533 sub_1400a1ae0
 *   0x1400f4548 sub_1400a1ae0
 *   0x1400f4566 sub_1400a1ae0
 *   0x1400f45ae sub_1400a1ae0
 *   0x1400f45c3 sub_1400a1ae0
 *   0x1400f45e0 sub_1400a1ae0
 *   0x1400f45f6 sub_1400f4610
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f4490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f4720_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_142002818; /* likely: a class, its layout is in types.h */

// 0x1400f4490 sub_1400f4490 (381 bytes)
// likely: that there is no result (heuristic)
void sub_1400f4490(void *a1, int64_t a2, uint64_t a3, struct class_142002818 *a4)
{
    int64_t v1, v2, v3, v4, v5;
    void *v6, *v7, *v8, *v9;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a4;
    v1 = a3 - 1;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 + 2 + v4;
            v3 = v4 + 1 + v4;
            if ((int32_t)sub_1400b4cb0(a1 + v5 * 160 + 112, a1 + v3 * 160 + 112) >= 0) {
                v3 = v5;
            }
            v6 = a1 + v4 * 160;
            v7 = a1 + v3 * 160;
            sub_1400a1ae0(v6 + 8, v7 + 8);
            sub_1400a1ae0(v6 + 56, v7 + 56);
            *(uint8_t *)(v6 + 104) = *(uint8_t *)(v7 + 104);
            sub_1400a1ae0(v6 + 112, v7 + 112);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v8 = a1 + v2 * 160;
        v9 = a1 + v1 * 160;
        sub_1400a1ae0(v8 + 8, v9 + 8);
        sub_1400a1ae0(v8 + 56, v9 + 56);
        *(uint8_t *)(v8 + 104) = *(uint8_t *)(v9 + 104);
        sub_1400a1ae0(v8 + 112, v9 + 112);
        v3 = v1;
    }
    sub_1400f4610(a1, v3, a2, a4);
    return;
}
