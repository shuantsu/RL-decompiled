/* sub_140fd01e0 @ 0x140fd01e0
 * 150 bytes, 15 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd0235 sub_140fd1db0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i64@rax sub_140fd01e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x305_8 */

// 0x140fd01e0 sub_140fd01e0 (150 bytes)
// likely: the result (heuristic)
void *sub_140fd01e0(uint64_t a1)
{
    uint32_t v1;
    struct class_141f1a368 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    shadow_1 = (uint32_t)(a1 >> 32);
    if ((uint32_t)a1 != 0) {
        if ((uint32_t)(a1 >> 32) != 0) {
            v1 = a1 >> 32;
        } else {
            sub_140fd1db0(&shadow_0, &shadow_1);
            v1 = shadow_1;
            a1 = shadow_0;
        }
    } else {
        if ((uint32_t)(a1 >> 32) == 0) {
            v2 = *(ptr_u *)&g_142518500;
            if (v2 == NULL) {
                return NULL;
            }
            do {
                if (v2->f0x305_8 != 0) {
                    return (void *)v2;
                }
                v2 = (struct class_141f1a368 *)v2->f0x18_64;
            } while (v2 != NULL);
            return (void *)v2;
        }
        sub_140fd1db0(&shadow_0, &shadow_1);
        v1 = shadow_1;
        a1 = shadow_0;
    }
    v2 = *(ptr_u *)&g_142518500;
    if (v2 == NULL) {
        return NULL;
    }
    for (;;) {
        if (*(uint64_u *)((void *)v2 + 32) == (((uint64_t)v1 << 32) | (uint32_t)a1)) {
            return (void *)v2;
        }
        v2 = (struct class_141f1a368 *)v2->f0x18_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
}
