/* sub_1411eaf80 @ 0x1411eaf80
 * 193 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eaf9b __chkstk
 *   0x1411eaffc sub_1411eb050
 *   0x1411eb015 memcmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411eaf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eaf80 sub_1411eaf80 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1411eaf80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v5;

    __chkstk();
    if (a2 != a4) {
        return 0;
    }
    if (a2 == 0) {
        v1 = a2;
        v2 = (uint32_t)memcmp(a1, a3, v1 == 0 ? a2 : v1) /* likely */ == 0;
        return v2;
    }
    v3 = (void *)(a3 + a2);
    v4 = a2;
    for (;;) {
        v3 = v3 - 1;
        v1 = v4 - 1;
        v5 = v3 + (a1 - a3);
        if (*(uint8_t *)v5 == 64) {
            v3 = (void *)(v1 + a3);
        } else if (*(uint8_t *)v3 != 64) goto continue_1411eafea;
        v6 = a2 - v1;
        if ((uint32_t)sub_1411eb050(v5, v6, v3, v6, 0) == 0) {
            return 0;
        }
        v2 = (uint32_t)memcmp(a1, a3, v1 == 0 ? a2 : v1) /* likely */ == 0;
        return v2;
    continue_1411eafea:
        if (v4 != 1) {
            v4 = v1;
        } else {
            break;
        }
    }
    v2 = (uint32_t)memcmp(a1, a3, v1 == 0 ? a2 : v1) /* likely */ == 0;
    return v2;
}
