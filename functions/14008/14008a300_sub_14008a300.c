/* sub_14008a300 @ 0x14008a300
 * 244 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008a400, unwind sub_14008a4a0
 * calls:
 *   0x14008a323 sub_14008a4c0
 *   0x14008a330 sub_140092130
 *   0x14008a34d (indirect)
 *   0x14008a35b sub_140090ca0
 *   0x14008a3e1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 17, class_141c80908 slot 17, class_141ffffe0 slot 17
 * vtable slots:
 *   slot 17 of 0x141c80838 vtable_141c80838 [code]
 *   slot 17 of 0x141c80988 vtable_141c80988 [code]
 *   slot 17 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: i32@rax sub_14008a300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008a300 sub_14008a300 (244 bytes)
// likely: the result (heuristic)
int32_t sub_14008a300(void *a1, void *a2, uint64_t a3)
{
    bool v1;
    void *v2, *v3, *v5, *v10;
    uint64_t v4, v6, v7, v8, v9;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_14008a4c0(a1, a3);
    v1 = a3 == 0;
    if (v1) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140092130(a3) /* likely */;
    }
    local_40 = (uint64_t)v2;
    v3 = *(ptr_u *)a1;
    local_38 = a3;
    VTCALL(v3, 15)(a1, v2, a3) /* likely */;
    v4 = sub_140090ca0(v2, a2, a3);
    if (v1) {
        free(v2) /* likely */;
        return v4;
    }
    v5 = v2 + a3;
    v6 = a3 & 7;
    if (v6 == 0) {
        v7 = a3;
    } else {
        v8 = 0;
        do {
            v5 = v5 - 1;
            *(uint8_t *)v5 = 0;
            v8 = v8 + 1;
        } while (v6 != v8);
        v7 = a3 - v8;
    }
    if (a3 - 1 >= 7) {
        v9 = 0;
        do {
            v10 = v5 + v9;
            *(uint8_t *)(v10 - 1) = 0;
            *(uint8_t *)(v10 - 2) = 0;
            *(uint8_t *)(v10 - 3) = 0;
            *(uint8_t *)(v10 - 4) = 0;
            *(uint8_t *)(v10 - 5) = 0;
            *(uint8_t *)(v10 - 6) = 0;
            *(uint8_t *)(v10 - 7) = 0;
            *(uint8_t *)(v10 - 8) = 0;
            v9 = v9 - 8;
        } while (-v7 != v9);
    }
    free(v2) /* likely */;
    return v4;
}
