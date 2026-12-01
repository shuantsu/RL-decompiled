/* sub_14123ab90 @ 0x14123ab90
 * 246 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123aba9 __chkstk
 *   0x14123abca strchr (import)
 *   0x14123abf9 sub_14124d9b0
 *   0x14123ac0c sub_14124d830
 *   0x14123ac29 sub_14120d220
 *   0x14123ac64 sub_141282040
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f87540 g_141f87540 arg
 * interface:
 *   signature: i32@rax sub_14123ab90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141281fd0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141282040_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d830_0; /* likely: accessed elsewhere (types.h) */

// 0x14123ab90 sub_14123ab90 (246 bytes)
// likely: the result (heuristic)
int32_t sub_14123ab90(struct s_141282040_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v4, v6, v7;
    struct s_14124d830_0 *v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    __chkstk();
    if (a4 == NULL) {
        v3 = 0;
    } else {
        v4 = strchr(a4, 58) /* likely */;
        if (v4 != 0) {
            v3 = v4 - (uint64_t)a4;
        } else {
            v3 = 0xffffffffffffffff;
            do {
                v3 = v3 + 1;
            } while (*(uint8_t *)(a4 + v3) != 0);
        }
    }
    v5 = (struct s_14124d830_0 *)sub_14124d9b0(*(uint64_u *)v2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_14124d830(v5, a4, v3);
    if ((uint32_t)v6 != 0) {
        if (a1 == NULL) {
            a1 = (struct s_141282040_0 *)sub_14120d220(*(uint64_u *)v2, (uint32_t)((uint64_t)a1 + 10), &g_141f87540);
            if (a1 == NULL) {
                return 0;
            }
        }
        v7 = sub_141282040(a1, a3, (uint32_t)v6, v1, a2, sub_14122e610, sub_14123a2f0);
        return v7;
    }
    return 0;
}
