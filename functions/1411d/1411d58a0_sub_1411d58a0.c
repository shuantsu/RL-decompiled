/* sub_1411d58a0 @ 0x1411d58a0
 * 225 bytes, 17 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d58b5 __chkstk
 *   0x1411d58d5 sub_14122e040
 *   0x1411d58e8 sub_14122e040
 *   0x1411d5922 strstr (import)
 *   0x1411d5943 sub_14119a870
 *   0x1411d595d sub_14119b970
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63cb8 "+automatic"
 *   0x141f63cc8 "automatic"
 *   0x141f63cd4 "auto"
 * globals:
 *   0x141f63cdc g_141f63cdc arg
 * interface:
 *   signature: i32@rax sub_1411d58a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d58a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* struct s_14119a870_0 * */
    uint64_t f0x20_64; /* struct s_14119b970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d58a0_0) == 40, "");

struct s_14119a870_0; /* likely: accessed elsewhere (types.h) */

struct s_14119b970_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d58a0 sub_1411d58a0 (225 bytes)
// likely: the result (heuristic)
int32_t sub_1411d58a0(struct s_1411d58a0_0 *a1, void *a2)
{
    uint64_t v1, v5;
    struct s_14119a870_0 *v2;
    struct s_14119b970_0 *v3;
    int32_t v4;

    __chkstk();
    if ((a1->f0x0_8 & 2) != 0) {
        if ((uint32_t)sub_14122e040() == 0) {
            return 1;
        }
        if ((uint32_t)sub_14122e040() == 0) {
            return 1;
        }
    }
    if ((a1->f0x0_8 & 1) != 0) {
        v1 = 0;
        for (;;) {
            if (*(uint8_t *)(a2 + v1) != *(uint8_t *)("auto" + v1)) break;
            if (v1 == 4) {
                return 1;
            }
            v1 = v1 + 1;
        }
    }
    if (strstr(a2, &g_141f63cdc) /* likely */ != 0) {
        return 0;
    }
    v2 = (struct s_14119a870_0 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14119b970_0 *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = 1;
            return (uint32_t)(v4 > 0);
        }
        v5 = sub_14119b970(v3, 92, 0, a2);
    } else {
        v5 = sub_14119a870(v2, 92, 0, a2);
    }
    v4 = v5;
    return (uint32_t)(v4 > 0);
}
