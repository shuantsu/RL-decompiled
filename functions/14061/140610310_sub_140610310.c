/* sub_140610310 @ 0x140610310
 * 39 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c3f0d0 u"EnableRadio"
 *   0x141c3f0e8 u"DisableRadio"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140610310(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140610310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610310_0) == 104, "");

// 0x140610310 sub_140610310 (39 bytes)
// likely: the result (heuristic)
uint64_t sub_140610310(struct s_140610310_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_1422b1420;
    v2 = *(uint64_u *)a1->f0x60_64;
    if (a2 != 0) {
        v3 = (uint64_t)u"EnableRadio";
    } else {
        v3 = (uint64_t)u"DisableRadio";
    }
    return ((fn_t)v2)((void *)a1 + 96, v3, v1) /* likely */;
}
