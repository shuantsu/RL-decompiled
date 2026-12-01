/* sub_1413c8cf0 @ 0x1413c8cf0
 * 321 bytes, 13 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8d66 sub_141374c20
 *   0x1413c8e0d sub_141374c20
 *   0x1413c8e1d __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413c8cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c8cf0 sub_1413c8cf0 (321 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8cf0(uint64_t a1, uint64_t a2, struct s_141374c20_0 *a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    int32_t v5;
    uint8_t local_138[255];
    uint8_t local_39[1];

    if (a2 == 0) {
        v1 = (uint64_t)local_138;
    } else {
        v2 = 0;
        v1 = (uint64_t)local_138;
        v3 = 0;
        do {
            v4 = *(uint8_t *)(v2 + a1);
            if (v1 + 4 >= (uint64_t)local_39) {
                *(uint8_t *)v1 = 0;
                sub_141374c20(a3, local_138, 0xffffffffffffffff);
                v1 = (uint64_t)local_138;
            }
            if (v4 > 127 || !((*(uint32_u *)(a4 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) {
                *(uint8_t *)v1 = 37;
                v5 = (uint32_t)v4 & 0xf;
                *(uint8_t *)(v1 + 1) = (uint8_t)((int32_t)((uint32_t)v4 >> 4) < 10 ? (uint32_t)48 : 55) + (uint8_t)((uint32_t)v4 >> 4);
                v1 = v1 + 2;
                *(uint8_t *)v1 = (uint8_t)(v5 < 10 ? (uint32_t)48 : 55) + (uint8_t)v5;
            } else {
                *(uint8_t *)v1 = v4;
            }
            v2 = v3 + 1;
            v1 = v1 + 1;
            v3 = v2;
        } while (v2 < a2);
    }
    *(uint8_t *)v1 = 0;
    sub_141374c20(a3, local_138, 0xffffffffffffffff);
    return;
}
