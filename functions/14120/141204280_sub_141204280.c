/* sub_141204280 @ 0x141204280
 * 193 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204285 __chkstk
 *   0x14120429b sub_1411ecc10
 *   0x1412042ba sub_1411eccf0
 *   0x1412042d9 sub_141259f00
 *   0x1412042e9 sub_1405eced0
 *   0x141204309 ENGINE_finish
 *   0x141204328 sub_1411eccb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239df38 g_14239df38 addr|stored
 *   0x14251a158 g_14251a158 write 8
 *   0x14251a168 g_14251a168 read 8
 *   0x14251a170 g_14251a170 read|write 8
 *   0x14251a178 g_14251a178 arg
 *   0x14251a180 g_14251a180 read 4
 * interface:
 *   signature: i64@rax sub_141204280()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141204280 sub_141204280 (193 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141204280(void)
{
    uint64_t v1;
    void *v2;
    struct s_1405eced0_0 *v3;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a178, sub_141204660);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a180 : 0) == 0) {
        return NULL;
    }
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14251a168) == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14251a170;
    if (v2 != NULL) {
        sub_1411eccb0(*(uint64_u *)&g_14251a168);
        return v2;
    }
    v3 = (struct s_1405eced0_0 *)sub_141259f00();
    if (v3 != NULL) {
        v2 = (void *)sub_1405eced0(v3);
        if (v2 != NULL) {
            *(ptr_u *)&g_14251a158 = v3;
            *(ptr_u *)&g_14251a170 = v2;
            sub_1411eccb0(*(uint64_u *)&g_14251a168);
            return v2;
        }
    }
    ENGINE_finish(v3);
    *(ptr_u *)&g_14251a170 = (void *)&g_14239df38;
    v2 = (void *)&g_14239df38;
    sub_1411eccb0(*(uint64_u *)&g_14251a168);
    return v2;
}
