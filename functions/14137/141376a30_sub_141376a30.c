/* sub_141376a30 @ 0x141376a30
 * 193 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376a3c __chkstk
 *   0x141376a95 (indirect)
 *   0x141376aad (indirect)
 *   0x141376ada __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200c410 slot 18, class_142010438 slot 18
 * vtable slots:
 *   slot 18 of 0x14200c410 vtable_14200c410 [code]
 *   slot 18 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i32@rax sub_141376a30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141376a30 sub_141376a30 (193 bytes)
// likely: the result (heuristic)
int32_t sub_141376a30(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_4038[16384];

    __chkstk();
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v1 = 0;
        for (;;) {
            v3 = v2 > 16384 ? 16384 : v2;
            v4 = (uint32_t)VCALL(a2, 10)(a2, local_4038, (uint32_t)v3) /* likely */;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v5 = VCALL(a1, 9)(a1, local_4038, (uint32_t)v4) /* likely */;
            }
            v1 = v1 + (uint32_t)v5;
            if ((int32_t)v5 < v3 || (uint32_t)v2 == (uint32_t)v5) {
                break;
            } else {
                v2 = v2 - (uint32_t)v5;
            }
        }
    }
    return v1;
}
