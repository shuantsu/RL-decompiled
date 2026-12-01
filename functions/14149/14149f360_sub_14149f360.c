/* sub_14149f360 @ 0x14149f360
 * 180 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f394 sub_141373be0
 *   0x14149f3a2 sub_141373be0
 * structure: 8 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14149f360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149f360 sub_14149f360 (180 bytes)
// likely: the result (heuristic)
int32_t sub_14149f360(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2;
    uint32_t v8;

    if (a3 == 0) {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
        return -(uint32_t)v1;
    }
    v2 = a2;
    v3 = a3;
    for (;;) {
        v4 = sub_141373be0(*(uint16_u *)a1);
        v5 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v2);
        v2 = v2 + 1;
        v6 = v3 - 1;
        if (v3 != 1) {
            if ((uint32_t)v4 != 0) {
                if ((uint32_t)v4 == (uint32_t)v5) goto continue_14149f3b9;
                return (uint32_t)v4 - (uint32_t)v5;
            }
        }
    L_14149f3be:
        if ((uint32_t)v4 != (uint32_t)v5 || (v3 == 1 && *(uint8_t *)v2 == (uint8_t)v6)) {
            return (uint32_t)v4 - (uint32_t)v5;
        }
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(a2 + v7) != 0);
        v8 = (uint32_t)a3 - (uint32_t)v7;
        break;
    continue_14149f3b9:
        if (*(uint8_t *)v2 == 0) goto L_14149f3be;
        a1 = a1 + 2;
        v3 = v6;
    }
    return v8;
}
