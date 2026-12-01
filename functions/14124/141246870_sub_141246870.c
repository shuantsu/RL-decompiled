/* sub_141246870 @ 0x141246870
 * 146 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246875 __chkstk
 *   0x1412468b7 sub_1411f1f70
 *   0x1412468dd sub_1411ec200
 *   0x1412468eb sub_1411ec790
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239dda0 g_14239dda0 arg
 *   0x14251a718 g_14251a718 read 8
 * interface:
 *   signature: i64@rax sub_141246870(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141246870 sub_141246870 (146 bytes)
// likely: the result (heuristic)
void *sub_141246870(int32_t a1)
{
    uint64_t v1, v3;
    struct s_1411ec200_0 *v2;
    uint32_t local_78;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = (uint64_t)&local_78;
    if (a1 < 0) {
        return NULL;
    }
    local_78 = a1;
    v1 = sub_1411f1f70(&shadow_1, &g_14239dda0, 49, 8, sub_1411a2fd0);
    if (v1 != 0) {
        return *(ptr_u *)v1;
    }
    v2 = *(ptr_u *)&g_14251a718;
    if (v2 != NULL) {
        v3 = sub_1411ec200(v2, &local_78);
        return (void *)sub_1411ec790(*(uint64_u *)&g_14251a718, (uint32_t)v3);
    }
    return NULL;
}
