/* sub_1412baac0 @ 0x1412baac0
 * source (likely, from 2 reporter calls): crypto\ui\ui_util.c:158
 * 317 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412baadb __chkstk
 *   0x1412baafb sub_1411e1a00
 *   0x1412bab13 sub_1412a6980
 *   0x1412bab2e sub_1412a6ca0
 *   0x1412bab45 sub_1412a6cc0
 *   0x1412bab58 sub_1412a6ce0
 *   0x1412bab6b sub_1412a6c60
 *   0x1412bab82 sub_1411ecc10
 *   0x1412baba0 sub_1412a6c80
 *   0x1412babc6 sub_1412a6a60
 *   0x1412babdb sub_1411e1720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3238 "crypto\\ui\\ui_util.c"
 *   0x141fc3250 "PEM password callback wrapper"
 * globals:
 *   0x14239ecf8 g_14239ecf8 read 4
 *   0x14251a970 g_14251a970 arg
 *   0x14251a974 g_14251a974 read 4
 * interface:
 *   signature: i64@rax sub_1412baac0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412baac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412baac0_32) == 12, "");

struct s_1412a6c60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412baac0 sub_1412baac0 (317 bytes)
// likely: the result (heuristic)
void *sub_1412baac0(uint64_t a1, uint32_t a2)
{
    struct s_1412baac0_32 *v1;
    struct s_1412a6c60_0 *v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1412baac0_32 *)sub_1411e1a00(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1412a6c60_0 *)sub_1412a6980("PEM password callback wrapper");
        if (v2 != NULL) {
            if ((int32_t)sub_1412a6ca0(v2, sub_14028edf0) >= 0) {
                if ((int32_t)sub_1412a6cc0(v2, sub_1412bacd0) >= 0) {
                    if ((int32_t)sub_1412a6ce0(v2, sub_14028edf0) >= 0) {
                        if ((int32_t)sub_1412a6c60(v2, sub_14028edf0) >= 0) {
                            v3 = sub_1411ecc10(&g_14251a970, sub_1412bac80);
                            if (((uint32_t)v3 != 0 ? *(uint32_u *)&g_14251a974 : 0) != 0) {
                                if ((int32_t)sub_1412a6c80(v2, *(uint32_u *)&g_14239ecf8, v1) >= 0) {
                                    v1->f0x8_32 = a2;
                                    v1->f0x0_64 = a1 != 0 ? a1 : (uint64_t)sub_141206760;
                                    return (void *)v2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1412a6a60(v2);
    sub_1411e1720();
    return NULL;
}
