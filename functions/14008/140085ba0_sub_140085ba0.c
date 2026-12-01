/* sub_140085ba0 @ 0x140085ba0
 * 288 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140085cc0, unwind sub_140085d00, unwind sub_140085db0, unwind sub_140085dd0
 * calls:
 *   0x140085bef sub_1405ce9f0
 *   0x140085c04 (indirect)
 *   0x140085c23 (indirect)
 *   0x140085cb1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffeed8 "IV"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 * interface:
 *   signature: void sub_140085ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140085ba0 sub_140085ba0 (288 bytes)
// likely: that there is no result (heuristic)
void sub_140085ba0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11;
    void *v2, *v7, *v12;
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a5;
    local_58 = 0xffffffffffffffff;
    *(uint128_u *)local_50 = 0;
    local_70 = a4;
    local_68 = v1;
    local_78 = 0;
    sub_1405ce9f0(&local_40, "IV", &local_78, 1);
    VCALL(a1, 6)(a1, a2, a3, &local_40) /* likely */;
    local_40 = (uint64_t)&g_141ffeec8;
    v2 = (void *)local_38;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    v3 = local_58;
    v4 = *(uint64_u *)local_50;
    v5 = v3 < v4 ? v3 : v4;
    v6 = *(uint64_u *)&local_50[8];
    if (v5 == 0) {
        free(v6) /* likely */;
        return;
    }
    v7 = (void *)(v6 + v5);
    v8 = v5 & 7;
    if (v8 == 0) {
        v9 = v5;
    } else {
        v10 = 0;
        do {
            v7 = v7 - 1;
            *(uint8_t *)v7 = 0;
            v10 = v10 + 1;
        } while (v8 != v10);
        v9 = v5 - v10;
    }
    if (v5 - 1 >= 7) {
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
    free(v6) /* likely */;
    return;
}
