/* sub_140129a40 @ 0x140129a40
 * 297 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140129b70, unwind sub_140129c10
 * calls:
 *   0x140129a77 sub_140092130
 *   0x140129a8b sub_14008a230
 *   0x140129ac3 (indirect)
 *   0x140129ad1 sub_140090ca0
 *   0x140129b55 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140129a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140129a40 sub_140129a40 (297 bytes)
// likely: the result (heuristic)
int32_t sub_140129a40(void *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11;
    void *v7, *v12;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a6;
    v2 = (v1 + 7) >> 3;
    local_48 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_140092130(v2) /* likely */;
    }
    local_40 = v3;
    local_58 = *(uint128_u *)a3;
    v4 = sub_14008a230();
    VCALL(a1, 6)(a1, v4, 0, 0, a2, &local_58, a4, local_40, v1) /* likely */;
    v5 = sub_140090ca0(a5, local_40, local_48);
    v6 = local_48;
    if (v6 == 0) {
        free(local_40) /* likely */;
        return v5;
    }
    v7 = (void *)(local_40 + v6);
    v8 = v6 & 7;
    if (v8 == 0) {
        v9 = v6;
    } else {
        v10 = 0;
        do {
            v7 = v7 - 1;
            *(uint8_t *)v7 = 0;
            v10 = v10 + 1;
        } while (v8 != v10);
        v9 = v6 - v10;
    }
    if (v6 - 1 >= 7) {
        v11 = 0;
        do {
            v12 = v7 + v11;
            *(uint8_t *)(v12 - 1) = 0;
            *(uint8_t *)(v12 - 2) = 0;
            *(uint8_t *)(v12 - 3) = 0;
            *(uint8_t *)(v12 - 4) = 0;
            *(uint8_t *)(v12 - 5) = 0;
            *(uint8_t *)(v12 - 6) = 0;
            *(uint8_t *)(v12 - 7) = 0;
            *(uint8_t *)(v12 - 8) = 0;
            v11 = v11 - 8;
        } while (-v9 != v11);
    }
    free(local_40) /* likely */;
    return v5;
}
