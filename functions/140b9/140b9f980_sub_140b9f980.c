/* sub_140b9f980 @ 0x140b9f980
 * 93 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f9bf sub_14072ec30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509e18 g_142509e18 write 8
 * interface:
 *   signature: void sub_140b9f980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_140b9f980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f980_32) == 1152, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9f980 sub_140b9f980 (93 bytes)
// likely: that there is no result (heuristic)
void sub_140b9f980(struct class_141d66d68 *a1)
{
    struct s_14072ec30_0 *v1;

    if (a1->f0x78_64 != 0) {
        *(ptr_u *)&g_142509e18 = a1;
        *(uint64_u *)(a1->f0x78_64 + 1144) = 0;
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1 != NULL) {
            sub_14072ec30(v1, a1->f0x78_64, 1, 1);
        }
        a1->f0x78_64 = 0;
        *(uint64_u *)&g_142509e18 = 0;
    }
    return;
}
