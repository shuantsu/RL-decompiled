/* sub_140155bb0 @ 0x140155bb0
 * 224 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155c90, unwind sub_140155d30
 * calls:
 *   0x140155bd9 sub_140092130
 *   0x140155bf2 sub_140155ae0
 *   0x140155c05 (indirect)
 *   0x140155c81 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140155bb0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140155bb0 sub_140155bb0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140155bb0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7, v8;
    bool v2;
    void *v3, *v4, *v9;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_2c;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a3;
    local_2c = a3;
    v2 = a3 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_140092130(v1) /* likely */;
    }
    local_40 = (uint64_t)v3;
    local_38 = v1;
    sub_140155ae0((uint8_t)a2, v3, v1) /* likely */;
    VCALL(a1, 4)(a1, v3, v1) /* likely */;
    if (v2) {
        free(v3) /* likely */;
        return;
    }
    v4 = v3 + v1;
    v5 = v1 & 7;
    if (v5 == 0) {
        v6 = v1;
    } else {
        v7 = 0;
        do {
            v4 = v4 - 1;
            *(uint8_t *)v4 = 0;
            v7 = v7 + 1;
        } while (v5 != v7);
        v6 = v1 - v7;
    }
    if (v1 - 1 >= 7) {
        v8 = 0;
        do {
            v9 = v4 + v8;
            *(uint8_t *)(v9 - 1) = 0;
            *(uint8_t *)(v9 - 2) = 0;
            *(uint8_t *)(v9 - 3) = 0;
            *(uint8_t *)(v9 - 4) = 0;
            *(uint8_t *)(v9 - 5) = 0;
            *(uint8_t *)(v9 - 6) = 0;
            *(uint8_t *)(v9 - 7) = 0;
            *(uint8_t *)(v9 - 8) = 0;
            v8 = v8 - 8;
        } while (-v6 != v8);
    }
    free(v3) /* likely */;
    return;
}
