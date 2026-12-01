/* sub_140089eb0 @ 0x140089eb0
 * 374 bytes, 17 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008a030
 * calls:
 *   0x140089f2e (indirect)
 *   0x140089f58 (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ffff80 slot 10, class_142007660 slot 10
 * vtable slots:
 *   slot 10 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 10 of 0x142007660 vtable_142007660 [code]
 * interface:
 *   signature: void sub_140089eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140089eb0 sub_140089eb0 (374 bytes)
// likely: that there is no result (heuristic)
void sub_140089eb0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_160[72];
    uint8_t local_118[185];
    uint8_t local_5f;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    *(uint64_u *)local_58 = 0xffffffffffffffff;
    *(uint64_u *)&local_58[8] = 256;
    local_5f = 1;
    local_48 = (uint64_t)local_160;
    if (a4 == 0) {
        v1 = 0xffffffffffffffff;
        v2 = 256;
        v3 = (uint64_t)local_160;
    } else {
        v4 = 256;
        v5 = (uint64_t)local_160;
        for (;;) {
            v6 = a4 < v4 ? a4 : v4;
            VCALL(a1, 9)(a1, v5, v6) /* likely */;
            VCALL(a2, 35)(a2, a3, local_48, v6, 0, 1) /* likely */;
            if (a4 == v6) break;
            a4 = a4 - v6;
            v4 = *(uint64_u *)&local_58[8];
            v5 = local_48;
        }
        v1 = *(uint64_u *)local_58;
        v2 = *(uint64_u *)&local_58[8];
        v3 = local_48;
    }
    v7 = v1 < v2 ? v1 : v2;
    if ((uint64_t)local_160 != v3) {
        return;
    }
    local_5f = 0;
    if (v7 == 0) {
        return;
    }
    v8 = v7 + (uint64_t)local_118 - 72;
    v9 = v7 & 7;
    if (v9 == 0) {
        v10 = v7;
    } else {
        v11 = 0;
        do {
            v8 = v8 - 1;
            *(uint8_t *)v8 = 0;
            v11 = v11 + 1;
        } while (v9 != v11);
        v10 = v7 - v11;
    }
    if (v7 - 1 >= 7) {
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
    return;
}
