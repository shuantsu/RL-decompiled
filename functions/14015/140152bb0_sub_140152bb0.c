/* sub_140152bb0 @ 0x140152bb0
 * 258 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140152cc0, unwind sub_140152d70
 * calls:
 *   0x140152bd9 (indirect)
 *   0x140152bee sub_140092130
 *   0x140152c0a (indirect)
 *   0x140152c14 sub_1400fbfb0
 *   0x140152ca1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140152bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140152bb0 sub_140152bb0 (258 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140152bb0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12;
    uint32_t v2;
    void *v8, *v13;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = a4;
    v2 = (uint32_t)VCALL(a1, 4)(a1, v1) /* likely */;
    local_48 = 0xffffffffffffffff;
    local_40 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_140092130(v2) /* likely */;
    }
    local_38 = v3;
    VCALL(a1, 6)(a1, v3, a3, v1) /* likely */;
    sub_1400fbfb0(a2, local_50);
    v4 = local_48;
    v5 = local_40;
    v6 = v4 < v5 ? v4 : v5;
    v7 = local_38;
    if (v6 == 0) {
        free(v7) /* likely */;
        return;
    }
    v8 = (void *)(v7 + v6);
    v9 = v6 & 7;
    if (v9 == 0) {
        v10 = v6;
    } else {
        v11 = 0;
        do {
            v8 = v8 - 1;
            *(uint8_t *)v8 = 0;
            v11 = v11 + 1;
        } while (v9 != v11);
        v10 = v6 - v11;
    }
    if (v6 - 1 >= 7) {
        v12 = 0;
        do {
            v13 = v8 + v12;
            *(uint8_t *)(v13 - 1) = 0;
            *(uint8_t *)(v13 - 2) = 0;
            *(uint8_t *)(v13 - 3) = 0;
            *(uint8_t *)(v13 - 4) = 0;
            *(uint8_t *)(v13 - 5) = 0;
            *(uint8_t *)(v13 - 6) = 0;
            *(uint8_t *)(v13 - 7) = 0;
            *(uint8_t *)(v13 - 8) = 0;
            v12 = v12 - 8;
        } while (-v10 != v12);
    }
    free(v7) /* likely */;
    return;
}
