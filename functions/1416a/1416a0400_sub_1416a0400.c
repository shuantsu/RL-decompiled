/* sub_1416a0400 @ 0x1416a0400
 * 159 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a046a sub_1416a0400
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416a0400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a0400 sub_1416a0400 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1416a0400(void *a1, void *a2)
{
    void *v1, *v5;
    uint8_t v2, v3, v4, v6, v7;

    v1 = a1 + 2;
    v2 = *(uint8_t *)v1;
    v3 = *(uint8_t *)(a1 + 1);
    if (v2 == 0) {
        return 0;
    }
    v4 = v2;
    do {
        if (v4 == 92) {
            v5 = v1 + 1;
            if (*(uint8_t *)v5 == 93) goto continue_b12;
        }
        if (v4 == 93) break;
        if (v4 == v3 && *(uint8_t *)(v1 + 1) == 93) {
            *(ptr_u *)a2 = v1;
            return 1;
        }
        if (v4 != 91) {
            v5 = v1;
            goto continue_b12;
        }
        v6 = *(uint8_t *)(v1 + 1);
        if (v6 > 61 || !(((uint64_t)0x2400400000000000 >> ((uint64_t)v6 & 0x3f)) & 1)) {
            v5 = v1;
        } else {
            if ((uint32_t)sub_1416a0400(v1, a2) /* likely */ != 0) break;
            v5 = v1;
        }
    continue_b12:
        v1 = v5 + 1;
        v7 = *(uint8_t *)v1;
        v4 = v7;
    } while (v4 != 0);
    return 0;
}
