/* sub_1413f6ac0 @ 0x1413f6ac0
 * 279 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6aec sub_141470a90
 *   0x1413f6b05 __security_check_cookie
 *   0x1413f6b75 __security_check_cookie
 *   0x1413f6bbe (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1413f6ac0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f6ac0 sub_1413f6ac0 (279 bytes)
// likely: the result (heuristic)
int8_t sub_1413f6ac0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint8_t v2, v3, v4, v5, v7, v9;
    uint32_t v6, v8, v10;
    uint64_t v11;
    uint64_t local_48;
    uint8_t local_40[24];

    sub_141470a90(&local_48, a2, a3, a4, local_40, 18);
    v1 = (void *)local_48;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + 1);
    v3 = *(uint8_t *)(v1 + 2);
    v4 = *(uint8_t *)(v1 + 7);
    v5 = *(uint8_t *)(v1 + 16);
    v6 = ((uint32_t)*(uint8_t *)(v1 + 13) << 8) | *(uint8_t *)(v1 + 12);
    v7 = *(uint8_t *)(v1 + 14);
    v8 = ((uint32_t)*(uint8_t *)(v1 + 15) << 8) | v7;
    if (v2 != 0) {
        if (v2 != 1) {
            return 0;
        }
        v9 = v2;
    } else {
        v9 = 2;
    }
    if (v3 != v9 || v4 > 32) {
        return 0;
    }
    if (!(((uint64_t)0x101000001 >> ((uint64_t)v4 & 0x3f)) & 1)) {
        return 0;
    }
    v10 = (uint64_t)v5 - 8;
    if (((uint8_t)v10 & 0xe7) != 0 || v5 == 16 || (*(uint8_t *)(v1 + 17) & 0xc0) != 0) {
        return 0;
    }
    v11 = VCALL(a2, 6)(a2, 0x101000001, v4, v2) /* likely */;
    return (int32_t)v11 >= (int32_t)(((uint32_t)v5 >> 3) * v8 * v6 + 18);
}
