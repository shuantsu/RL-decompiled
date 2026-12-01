/* sub_1405960a0 @ 0x1405960a0
 * 78 bytes, 7 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140a96400
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c4278 g_1422c4278 read 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_1405960a0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_1405960a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405960a0_0) == 164, "");

// 0x1405960a0 sub_1405960a0 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1405960a0(struct s_1405960a0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;

    v1 = a1->f0xa0_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)(a1->f0x98_64 + 1380);
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(uint32_u *)v2 != 0 ? 1 : v3;
        v6 = v4 - 1;
        if (v4 != 1) {
            v2 = v2 + 5248;
            v3 = v5;
            v4 = v6;
        } else {
            break;
        }
    }
    if (v5 != 0 && *(uint32_u *)&g_1422c4278 != (uint32_t)v6) {
        sub_140a96400(&g_142505eb0); return;
    }
    return;
}
