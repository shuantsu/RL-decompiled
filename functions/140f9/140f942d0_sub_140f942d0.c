/* sub_140f942d0 @ 0x140f942d0
 * 208 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f942e0 strlen (import)
 *   0x140f942f5 strlen (import)
 *   0x140f9430e strncpy_s (import)
 *   0x140f9431e strlen (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f942d0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f942d0 sub_140f942d0 (208 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_140f942d0(uint64_t a1)
{
    uint64_t v1, v7, v8;
    int32_t v2, v4;
    int64_t v3;
    uint8_t v5, v6, v9;
    uint8_t local_138[32];
    uint8_t local_118;

    if (strlen() /* likely */ + 1 > 259) {
        v1 = 259;
    } else {
        v1 = strlen(a1) /* likely */ + 1;
    }
    strncpy_s(&local_118, 260, a1, v1) /* likely */;
    *(uint8_t *)(local_138 + v1 + 32) = 0;
    v2 = (uint32_t)(strlen(&local_118) /* likely */ - 1);
    if (v2 >= 0) {
        v3 = v2;
        v4 = v2;
        do {
            if (*(uint8_t *)(local_138 + v3 + 32) == 46) {
                *(uint8_t *)(local_138 + v4 + 32) = 0;
                break;
            }
            v3 = v3 - 1;
            v4 = v4 - 1;
        } while (v3 > -1);
    }
    v5 = local_118;
    v6 = v5;
    v7 = (uint64_t)&local_118;
    v8 = 0x811c9dc5;
    while (v6 != 0) {
        v7 = v7 + 1;
        v9 = *(uint8_t *)v7;
        v8 = ((uint32_t)v8 * 0x1000193) ^ ((uint8_t)(v6 - 65) > 25 ? (uint32_t)v6 : (uint32_t)(uint8_t)(v6 + 32));
        v6 = v9;
    }
    return v8;
}
