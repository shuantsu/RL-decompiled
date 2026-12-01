/* sub_140a7a170 @ 0x140a7a170
 * 190 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7a1c1 sub_1402edc70
 *   0x140a7a1d9 sub_140324960
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d288d0 u"FLightPrimitiveInteractionInitialBlockSize"
 *   0x141d28928 u"MemoryPools"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x142502010 g_142502010 read|write 8
 *   0x142502018 g_142502018 read|write 4
 *   0x1425058e4 g_1425058e4 read|write 4
 * interface:
 *   signature: void sub_140a7a170()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140a7a170 sub_140a7a170 (190 bytes)
// likely: that there is no result (heuristic)
void sub_140a7a170(void)
{
    struct s_1402ec580_0 *v1;
    uint32_t v2, v7;
    void *v3, *v4, *v6;
    uint64_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)&g_1425058e4 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1423b0d78;
    shadow_0 = 0;
    *(uint32_u *)&g_1425058e4 = 1;
    sub_1402edc70(v1, u"MemoryPools", u"FLightPrimitiveInteractionInitialBlockSize", &shadow_0, &g_1423b9700);
    v2 = shadow_0;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)sub_140324960(v2 * 72, 8) /* likely */;
    if (v2 == 1) {
        v4 = v3;
    } else {
        v5 = 0;
        v6 = v3;
        do {
            v7 = (uint32_t)v5 + 1;
            v4 = v3 + (uint32_t)(v5 + 1) * 72;
            *(ptr_u *)v6 = v4;
            v5 = v7;
            v6 = v4;
        } while (v7 < v2 - 1);
    }
    *(uint64_u *)v4 = *(uint64_u *)&g_142502010;
    *(uint32_u *)&g_142502018 = *(uint32_u *)&g_142502018 + v2;
    *(ptr_u *)&g_142502010 = v3;
    return;
}
