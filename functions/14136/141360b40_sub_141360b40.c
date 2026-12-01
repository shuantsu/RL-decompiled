/* sub_141360b40 @ 0x141360b40
 * 217 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141360b99 memcpy (import)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141360b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360b40 sub_141360b40 (217 bytes)
// likely: the result (heuristic)
uint64_t sub_141360b40(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint16_t v5;
    uint32_t v6;

    v1 = a5;
    v2 = a2 * a6 + (uint64_t)a1;
    if (v1 == 1) {
        if ((uint64_t)a1 >= v2) {
            v3 = v1 - 1;
        } else {
            do {
                v4 = *(uint8_t *)a1;
                a1 = a1 + a2;
                *(uint8_t *)a3 = v4;
                a3 = a3 + a4;
            } while ((uint64_t)a1 < v2);
            v3 = v4;
        }
    } else {
        v3 = v1 - 2;
        if (v1 == 2) {
            if ((uint64_t)a1 < v2) {
                do {
                    v5 = *(uint16_u *)a1;
                    a1 = a1 + a2;
                    *(uint16_u *)a3 = v5;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v2);
                v3 = v5;
            }
        } else if (v1 == 4) {
            if ((uint64_t)a1 < v2) {
                do {
                    v6 = *(uint32_u *)a1;
                    a1 = a1 + a2;
                    *(uint32_u *)a3 = v6;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v2);
                v3 = v6;
            }
        } else {
            while ((uint64_t)a1 < v2) {
                v3 = memcpy(a3, a1, v1) /* likely */;
                a1 = a1 + a2;
                a3 = a3 + a4;
            }
        }
    }
    return v3;
}
