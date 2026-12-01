/* sub_141707f30 @ 0x141707f30
 * 124 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141707f7e sub_1416ec160
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142067d10 g_142067d10 addr
 * interface:
 *   signature: i64@rax sub_141707f30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141707f30 sub_141707f30 (124 bytes)
// likely: the result (heuristic)
void *sub_141707f30(void *a1)
{
    void *v1, *v2, *v3;
    uint8_t v4, v5;

    v1 = (void *)&g_142067d10;
    do {
        v2 = *(ptr_u *)v1;
        v3 = v2;
        do {
            v4 = *(uint8_t *)v3;
            v5 = *(uint8_t *)(v3 + ((uint64_t)a1 - (uint64_t)v2));
            if (v4 != v5) break;
            v3 = v3 + 1;
        } while (v5 != 0);
        if (v4 != v5) {
            if ((uint32_t)sub_1416ec160(*(uint64_u *)(v1 + 8), a1) == 0) goto continue_141707f87;
        }
        return v1;
    continue_141707f87:
        v1 = v1 + 16;
    } while (*(uint64_u *)v1 != 0);
    return NULL;
}
