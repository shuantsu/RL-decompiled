/* sub_14130bb90 @ 0x14130bb90
 * source (likely, from 1 reporter call): providers\implementations\macs\kmac_prov.c:513
 * contains code of (likely; no name: none is this function's alone): encode_string (providers\implementations\macs\kmac_prov.c:513, in 2 functions)
 * 240 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130bb9b __chkstk
 *   0x14130bbfe sub_1411f1920
 *   0x14130bc16 sub_1411f1a40
 *   0x14130bc27 sub_1411f1b40
 *   0x14130bc68 memcpy (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c58 "encode_string"
 * interface:
 *   signature: i32@rax sub_14130bb90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130bb90 sub_14130bb90 (240 bytes)
// likely: the result (heuristic)
int32_t sub_14130bb90(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    uint32_t v4;

    v1 = a5;
    __chkstk();
    if (a4 == 0) {
        v2 = 0;
        *(uint64_u *)a3 = v2;
        return 1;
    }
    v3 = v1 << 3;
    if (v3 == 0) {
        v4 = 1;
    } else {
        v5 = v3;
        v4 = 0;
        for (;;) {
            if (v4 > 7) break;
            v4 = v4 + 1;
            if (v5 > 255) {
                v5 = v5 >> 8;
            } else {
                break;
            }
        }
        if (v4 == 0) {
            v4 = 1;
        }
    }
    v6 = v4;
    v2 = v1 + 1 + v6;
    if (v2 > a2) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 513, "encode_string");
        sub_1411f1b40(57, 202, 0) /* likely */;
        return 0;
    }
    *(uint8_t *)a1 = v4;
    if (v4 != 0) {
        v7 = v6;
        do {
            *(uint8_t *)(a1 + v7) = v3;
            v3 = v3 >> 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    memcpy(a1 + 1 + v6, a4, v1) /* likely */;
    *(uint64_u *)a3 = v2;
    return 1;
}
