/* sub_141022320 @ 0x141022320
 * 186 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410223c8 sub_141010d80
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238ff98 g_14238ff98 read 4
 * class: class_141f1c048 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141022320(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c048; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x141022320 sub_141022320 (186 bytes)
// likely: the result (heuristic)
int32_t sub_141022320(struct class_141f1c048 *this)
{
    void *v1, *v6, *v11;
    uint8_t v2, v8;
    uint64_t v3, v5, v9;
    uint32_t v4, v7, v10, v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x20_64;
    shadow_0 = *(uint32_u *)&g_14238ff98;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) == 58) {
                v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v3 << 2);
                goto L_b5;
            }
            v3 = v4;
        } while (v4 < v2);
    }
    v5 = 0;
L_b5:
    v6 = (void *)this->f0x28_64;
    v7 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0);
    if (v6 == NULL) {
        return v7;
    }
    v8 = *(uint8_t *)v6;
    v9 = 0;
    for (;;) {
        v10 = v9 + 1;
        if (*(uint8_t *)(v6 + v10) == 58) break;
        if (v10 >= v8) {
            return v7;
        }
        v9 = v10;
    }
    v11 = v6 + ((uint64_t)((uint32_t)v8 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v9 << 3);
    if (v11 != NULL) {
        v12 = (uint32_t)sub_141010d80(v11) + v7;
        return v12;
    }
    return v7;
}
