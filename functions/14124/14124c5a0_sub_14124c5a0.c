/* sub_14124c5a0 @ 0x14124c5a0
 * 92 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c5a7 __chkstk
 *   0x14124c5be sub_1411ec540
 *   0x14124c5d0 sub_1411ec790
 *   0x14124c5d9 (indirect)
 *   0x14124c5eb sub_1411f1880
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a738 g_14251a738 read 8
 * interface:
 *   signature: i32@rax sub_14124c5a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124c5a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c5a0_0) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c5a0 sub_14124c5a0 (92 bytes)
// likely: the result (heuristic)
int32_t sub_14124c5a0(struct s_14124c5a0_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    int32_t v3;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a738;
    if (v1 != NULL) {
        v2 = sub_1411ec540(v1);
        v3 = a1->f0x0_32;
        if ((int32_t)v2 > v3) {
            v4 = sub_1411ec790(*(uint64_u *)&g_14251a738, (uint32_t)v3);
            v5 = ((fn_t)*(uint64_u *)v4)(a1->f0x8_64) /* likely */;
            return a1->f0x0_32 ^ (uint32_t)v5;
        }
    }
    v6 = sub_1411f1880(a1->f0x8_64);
    return a1->f0x0_32 ^ (uint32_t)v6;
}
