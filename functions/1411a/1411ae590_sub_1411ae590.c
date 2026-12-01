/* sub_1411ae590 @ 0x1411ae590
 * source (likely, from 3 reporter calls): ssl\t1_lib.c:745-767
 * 245 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae5ab __chkstk
 *   0x1411ae5de sub_1411e16d0
 *   0x1411ae60f sub_14120c2c0
 *   0x1411ae637 sub_1411edb30
 *   0x1411ae663 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 * interface:
 *   signature: i64@rax sub_1411ae590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411ae590 sub_1411ae590 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ae590(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    local_18 = 40;
    local_20 = 0;
    v1 = sub_1411e16d0(80);
    local_10 = v1;
    if (v1 == 0) {
        return v1;
    }
    local_28 = (uint64_t)a1;
    if ((uint32_t)sub_14120c2c0(a4, 58, 1, sub_1411aad30, &local_28) == 0) {
        v2 = 0;
        sub_1411e1720();
        return v2;
    }
    if (a2 != NULL) {
        v3 = sub_1411edb30(local_10, local_20 << 1, "ssl\\t1_lib.c", 760) /* likely */;
        if (v3 == 0) {
            v2 = 0;
            sub_1411e1720();
            return v2;
        }
        *(uint64_u *)a2 = v3;
        *(uint64_u *)a3 = local_20;
    }
    v2 = 1;
    sub_1411e1720();
    return v2;
}
