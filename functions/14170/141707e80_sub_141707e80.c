/* sub_141707e80 @ 0x141707e80
 * 171 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141707ec2 (indirect)
 *   0x141707ef3 sub_1416f69d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142068590 "%02x:"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_141707e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141707e80 sub_141707e80 (171 bytes)
// likely: the result (heuristic)
uint64_t sub_141707e80(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a2 - (uint64_t)a1;
    if (v1 > 0x5555555555555554) {
        v2 = 0;
    } else {
        v2 = ((fn_t)*(uint64_u *)&g_1423a8750)((v1 << 1) + 1 + v1) /* likely */;
        if (v2 == 0) {
            return v2;
        }
        v3 = (uint64_t)a1 > a2 ? 0 : v1;
        if (v3 != 0) {
            v4 = v2;
            v5 = 0;
            do {
                sub_1416f69d0(v4, 4, "%02x:", *(uint8_t *)a1) /* likely */;
                v5 = v5 + 1;
                a1 = a1 + 1;
                v4 = v4 + 3;
            } while (v5 < v3);
        }
    }
    return v2;
}
