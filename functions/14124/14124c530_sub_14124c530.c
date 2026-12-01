/* sub_14124c530 @ 0x14124c530
 * 112 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c53b __chkstk
 *   0x14124c55b sub_1411ec540
 *   0x14124c56d sub_1411ec790
 *   0x14124c590 sub_14122e040
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a738 g_14251a738 read 8
 * interface:
 *   signature: i64@rax sub_14124c530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124c530_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c530_0) == 16, "");

struct s_14124c530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c530_1) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124c530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c530_32) == 16, "");

// 0x14124c530 sub_14124c530 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_14124c530(struct s_14124c530_0 *a1, struct s_14124c530_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v7;
    int32_t v5;
    struct s_14124c530_32 *v6;

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = a2->f0x0_32;
    if (v1 != v2) {
        return v1 - v2;
    }
    v3 = *(ptr_u *)&g_14251a738;
    if (v3 != NULL) {
        v4 = sub_1411ec540(v3);
        v5 = a1->f0x0_32;
        if ((int32_t)v4 > v5) {
            v6 = (struct s_14124c530_32 *)sub_1411ec790(*(uint64_u *)&g_14251a738, (uint32_t)v5);
            return ((fn_t)v6->f0x8_64)(a1->f0x8_64, a2->f0x8_64) /* likely */;
        }
    }
    v7 = sub_14122e040();
    return v7;
}
