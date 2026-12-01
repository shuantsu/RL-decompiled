/* sub_1416f3480 @ 0x1416f3480
 * 256 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f34b5 sub_1417019d0
 *   0x1416f34d1 strchr (import)
 *   0x1416f34e5 strchr (import)
 *   0x1416f34f8 strchr (import)
 *   0x1416f3523 sub_1417019d0
 *   0x1416f353b (indirect)
 *   0x1416f3563 memcpy (import)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_1416f3480(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ec760_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416f3480 sub_1416f3480 (256 bytes)
// likely: the result (heuristic)
void *sub_1416f3480(void *a1)
{
    uint8_t v1, v2, v4, v5;
    void *v3, *v6, *v8;
    uint64_t v7;

    v1 = *(uint8_t *)a1;
    for (v2 = v1; v1 != 0; a1 = (uint64_t)a1 + 1, v1 = *(uint8_t *)a1, v2 = v1) {
        if (v2 == 58) break;
    }
    v3 = (void *)(*(uint8_t *)a1 == 0 ? (uint64_t)a1 : (uint64_t)a1 + 1);
    for (;;) {
        v4 = *(uint8_t *)v3;
        if (v4 == 0) break;
        v5 = v4;
        if ((uint32_t)sub_1417019d0(v5) == 0) break;
        v3 = v3 + 1;
    }
    v6 = (void *)strchr(v3, 13) /* likely */;
    if (v6 == NULL) {
        v6 = (void *)strchr(v3, (uint32_t)((uint64_t)v6 + 10)) /* likely */;
        if (v6 == NULL) {
            v6 = (void *)strchr(v3, 0) /* likely */;
            if (v6 == NULL) {
                return v6;
            }
        }
    }
    while ((uint64_t)v6 > (uint64_t)v3) {
        if ((uint32_t)sub_1417019d0(*(uint8_t *)v6) == 0) break;
        v6 = v6 - 1;
    }
    v7 = (uint64_t)v6 - (uint64_t)v3;
    v8 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v7 + 2) /* likely */;
    if (v8 != NULL) {
        memcpy(v8, v3, v7 + 1) /* likely */;
        *(uint8_t *)(v8 + v7 + 1) = 0;
        return v8;
    }
    return v8;
}
