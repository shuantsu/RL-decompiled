/* sub_141005830 @ 0x141005830
 * 153 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * globals:
 *   0x14238ffdc g_14238ffdc read 4
 * interface:
 *   signature: i8@rax sub_141005830(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x88_64, f0xcd_8 */

// 0x141005830 sub_141005830 (153 bytes)
// likely: the result (heuristic)
int8_t sub_141005830(struct class_141f1c930 *a1, void *a2)
{
    uint8_t v1, v6;
    uint64_t v2, v5, v7;
    struct class_141f1c930 *v3;
    void *v4;
    uint32_t v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xcd_8 & 0x20;
    v2 = a1->f0x70_64;
    for (;;) {
        if (v1 != 0) {
            v3 = a1;
            break;
        }
        v3 = a1;
        a1 = (struct class_141f1c930 *)v2;
        if (a1 == NULL) break;
        v1 = a1->f0xcd_8 & 0x20;
        v2 = a1->f0x70_64;
    }
    v4 = (void *)v3->f0x88_64;
    shadow_0 = *(uint32_u *)&g_14238ffdc;
    if (v4 == NULL) {
        v5 = 0;
        *(uint32_u *)a2 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0);
        return (v3->f0xcd_8 >> 6) & 1;
    }
    v6 = *(uint8_t *)v4;
    v7 = 0;
    for (;;) {
        v8 = v7 + 1;
        if (*(uint8_t *)(v4 + v8) == 75) break;
        if (v8 >= v6) {
            v5 = 0;
            *(uint32_u *)a2 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0);
            return (v3->f0xcd_8 >> 6) & 1;
        }
        v7 = v8;
    }
    v5 = (((uint64_t)v6 + 4) & 0xfffffffc) + (uint64_t)v4 + (v7 << 2);
    *(uint32_u *)a2 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0);
    return (v3->f0xcd_8 >> 6) & 1;
}
