/* sub_1413c9dd0 @ 0x1413c9dd0
 * 283 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c9e3a sub_141374c20
 *   0x1413c9ec1 sub_141374c20
 *   0x1413c9ed1 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413c9dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c9dd0 sub_1413c9dd0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_1413c9dd0(void *a1, uint64_t a2, struct s_141374c20_0 *a3)
{
    uint64_t v1, v2, v6, v8;
    uint8_t v3, v5, v7;
    void *v4;
    int32_t v9, v10, v11, v12;
    uint8_t local_118[255];
    uint8_t local_19[1];

    v1 = (uint64_t)a1 + a2;
    v2 = (uint64_t)local_118;
    while ((uint64_t)a1 < v1) {
        v3 = *(uint8_t *)a1;
        v4 = a1 + 1;
        if (v2 + 1 >= (uint64_t)local_19) {
            *(uint8_t *)v2 = 0;
            sub_141374c20(a3, local_118, 0xffffffffffffffff);
            v2 = (uint64_t)local_118;
        }
        if (v3 != 37) {
            *(uint8_t *)v2 = v3;
        } else {
            v5 = *(uint8_t *)v4;
            if ((uint32_t)((uint64_t)v5 - 97) > 25) {
                v6 = v5;
            } else {
                v6 = (uint32_t)v5 - 32;
            }
            v7 = *(uint8_t *)(a1 + 2);
            if ((uint32_t)((uint64_t)v7 - 97) > 25) {
                v8 = v7;
            } else {
                v8 = (uint32_t)v7 - 32;
            }
            v9 = v6 - 48;
            v4 = a1 + 3;
            v10 = v9 > 9 ? (uint32_t)v6 - 55 : (uint32_t)v9;
            v11 = v8 - 48;
            v12 = v11 > 9 ? (uint32_t)v8 - 55 : (uint32_t)v11;
            if (v10 > 15 || v12 > 15) {
                a1 = v4;
                continue;
            }
            *(uint8_t *)v2 = ((uint8_t)v10 << 4) + (uint8_t)v12;
        }
        a1 = v4;
        v2 = v2 + 1;
    }
    *(uint8_t *)v2 = 0;
    sub_141374c20(a3, local_118, 0xffffffffffffffff);
    return;
}
