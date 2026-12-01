/* sub_1411eaf00 @ 0x1411eaf00
 * 125 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eaf07 __chkstk
 *   0x1411eaf69 memcmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411eaf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eaf00 sub_1411eaf00 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1411eaf00(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;

    v1 = a5;
    __chkstk();
    if ((v1 >> 15) & 1) {
        v2 = a1;
        v3 = a2;
        while (v3 > a4) {
            v4 = *(uint8_t *)v2;
            if (v4 == 0 || (((uint8_t)v1 & 0x10) != 0 && v4 == 46)) break;
            v2 = v2 + 1;
            v3 = v3 - 1;
        }
        if (v3 == a4) {
            a2 = v3;
            a1 = v2;
        }
    }
    if (a2 == a4) {
        v5 = (uint32_t)memcmp(a1, a3, a2) /* likely */ == 0;
        return v5;
    }
    return 0;
}
