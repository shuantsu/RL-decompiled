/* sub_14130ba20 @ 0x14130ba20
 * source (likely, from 1 reporter call): providers\implementations\macs\kmac_prov.c:546
 * contains code of (likely; no name: none is this function's alone): bytepad (providers\implementations\macs\kmac_prov.c:546, in 2 functions)
 * 367 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ba31 __chkstk
 *   0x14130ba53 sub_1411f1920
 *   0x14130ba6b sub_1411f1a40
 *   0x14130ba7b sub_1411f1b40
 *   0x14130bb0c memcpy (import)
 *   0x14130bb2e memcpy (import)
 *   0x14130bb5f memset (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c68 "bytepad"
 * interface:
 *   signature: i32@rax sub_14130ba20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130ba20 sub_14130ba20 (367 bytes)
// likely: the result (heuristic)
int32_t sub_14130ba20(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6;
    int32_t v7, v8;
    uint32_t v9;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if (a1 == NULL) {
        if (a2 != NULL) {
            v4 = v3 - 1 + (int32_t)((v2 != 0 ? (uint32_t)v1 : 0) + 2 + (uint32_t)a4);
            *(uint64_u *)a2 = v4 - v4 % v3;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 546, "bytepad");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 57), 0xc0102, 0) /* likely */;
        return 0;
    }
    if (v3 < 256) {
        *(uint8_t *)a1 = 1;
        *(uint8_t *)(a1 + 1) = v3;
        v5 = a1 + 2;
        memcpy(v5, a3, a4) /* likely */;
        v6 = v5 + a4;
        if (v2 != 0 && v1 != 0) {
            memcpy(v6, v2, v1) /* likely */;
            v6 = v6 + v1;
        }
        v7 = (uint32_t)(uint64_t)v6 - (uint32_t)(uint64_t)a1;
        v8 = (uint32_t)(((int64_t)v7 - 1 + v3) / v3) * (uint32_t)v3;
        if (v8 != v7) {
            memset(v6, 0, (int64_t)(v8 - v7)) /* likely */;
        }
        if (a2 != NULL) {
            *(uint64_u *)a2 = v8;
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}
