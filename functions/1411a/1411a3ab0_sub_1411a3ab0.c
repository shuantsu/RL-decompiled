/* sub_1411a3ab0 @ 0x1411a3ab0
 * 206 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a3ab7 __chkstk
 *   0x1411a3b2f sub_1411f5860
 *   0x1411a3b5b sub_14119e270
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59100 "NULL"
 * globals:
 *   0x141f57530 g_141f57530 addr
 * interface:
 *   signature: i32@rax sub_1411a3ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a3ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3ab0_1) == 40, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a3ab0 sub_1411a3ab0 (206 bytes)
// likely: the result (heuristic)
int32_t sub_1411a3ab0(void *a1, struct s_1411a3ab0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_140278d80_0 *v5;

    __chkstk();
    v1 = a2->f0x24_32;
    v2 = (void *)&g_141f57530;
    v3 = 0;
    while (*(uint32_u *)v2 != v1) {
        v3 = v3 + 1;
        if (v3 >= 24) {
            *(uint64_u *)a3 = 0;
            return 1;
        }
        v2 = v2 + 8;
    }
    if ((uint32_t)v3 == -1) {
        *(uint64_u *)a3 = 0;
        return 1;
    }
    if ((uint32_t)v3 != 5) {
        v4 = (uint64_t)a1 + ((int64_t)(int32_t)v3 << 3) + 1128;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_14119e270(v5) == 0) {
            return 0;
        }
        *(uint64_u *)a3 = *(uint64_u *)v4;
    } else {
        v6 = sub_1411f5860(*(uint64_u *)a1, "NULL", *(uint64_u *)(a1 + 1064));
        *(uint64_u *)a3 = v6;
        if (v6 == 0) {
            return 0;
        }
    }
    return 1;
}
