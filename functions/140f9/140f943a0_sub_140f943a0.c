/* sub_140f943a0 @ 0x140f943a0
 * 303 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f943b0 wcslen (import)
 *   0x140f943bf wcslen (import)
 *   0x140f943fa WideCharToMultiByte (import)
 *   0x140f9441b strlen (import)
 *   0x140f94440 strncpy_s (import)
 *   0x140f94450 strlen (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f943a0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f943a0 sub_140f943a0 (303 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_140f943a0(void *a1)
{
    uint64_t v1, v2, v3, v9, v10;
    int32_t v4, v6;
    int64_t v5;
    uint8_t v7, v8, v11;
    uint8_t local_268[64];
    uint8_t local_228;
    uint8_t local_118[259];
    uint8_t local_15;

    if ((uint32_t)wcslen() /* likely */ > 257) {
        v1 = 258;
    } else {
        wcslen(a1, /*out rax*/ &v1) /* likely */;
    }
    *(uint8_t *)(local_268 + (int32_t)WideCharToMultiByte(0xfde9, 0, a1, (uint32_t)v1, local_118, 259, 0, 0) /* likely */ + 336) = 0;
    local_15 = 0;
    v2 = strlen(local_118) /* likely */ + 1;
    v3 = v2 > 259 ? 259 : v2;
    strncpy_s(&local_228, 260, local_118, v3) /* likely */;
    *(uint8_t *)(local_268 + v3 + 64) = 0;
    v4 = (uint32_t)(strlen(&local_228) /* likely */ - 1);
    if (v4 >= 0) {
        v5 = v4;
        v6 = v4;
        do {
            if (*(uint8_t *)(local_268 + v5 + 64) == 46) {
                *(uint8_t *)(local_268 + v6 + 64) = 0;
                break;
            }
            v5 = v5 - 1;
            v6 = v6 - 1;
        } while (v5 > -1);
    }
    v7 = local_228;
    v8 = v7;
    v9 = (uint64_t)&local_228;
    v10 = 0x811c9dc5;
    while (v8 != 0) {
        v9 = v9 + 1;
        v10 = ((uint32_t)v10 * 0x1000193) ^ ((uint8_t)(v8 - 65) > 25 ? (uint32_t)v8 : (uint32_t)(uint8_t)(v8 + 32));
        v11 = *(uint8_t *)v9;
        v8 = v11;
    }
    return v10;
}
