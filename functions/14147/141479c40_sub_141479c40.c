/* sub_141479c40 @ 0x141479c40
 * 137 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141479c7a sub_14135f700
 *   0x141479ca6 sub_14135f720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141479c40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141479c40 sub_141479c40 (137 bytes)
// likely: that there is no result (heuristic)
void sub_141479c40(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint16_t v3, v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + 6;
    v2 = a2;
    do {
        v3 = *(uint16_u *)v1;
        if (((uint8_t)(v3 >> 14) & 1) == 0) goto continue_b7;
        if (((uint8_t)(v3 >> 13) & 1) != 0) {
            sub_14135f700(*(uint64_u *)a3);
            a3 = a3 + 8;
        }
        v4 = *(uint16_u *)v1;
        a3 = (void *)(((uint8_t)(v4 >> 12) & 1) == 0 ? (uint64_t)a3 : (uint64_t)a3 + 8);
        if (((uint8_t)(v4 >> 11) & 1) != 0) {
            sub_14135f720(*(uint64_u *)a3);
            a3 = a3 + 8;
        }
    continue_b7:
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
