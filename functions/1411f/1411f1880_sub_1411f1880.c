/* sub_1411f1880 @ 0x1411f1880
 * 160 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f188b __chkstk
 *   0x1411f18b3 sub_14122e1c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f1880(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1880 sub_1411f1880 (160 bytes)
// likely: the result (heuristic)
int32_t sub_1411f1880(void *a1)
{
    uint8_t v1, v7;
    int8_t v2;
    uint32_t v3, v4, v5, v6, v8;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
        v4 = 256;
        do {
            v5 = (uint32_t)sub_14122e1c0((uint32_t)v2) | v4;
            a1 = a1 + 1;
            v6 = ((v5 >> 2) ^ v5) & 0xf;
            v7 = *(uint8_t *)a1;
            v8 = ((uint32_t)lshr64((uint64_t)v3, (uint8_t)(32 - v6)) | shl32(v3, (uint8_t)v6)) ^ (v5 * v5);
            v2 = v7;
            v3 = v8;
            v4 = v4 + 256;
        } while (v2 != 0);
        return (v8 >> 16) ^ v8;
    }
    return 0;
}
