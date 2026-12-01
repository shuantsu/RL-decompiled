/* sub_140dcfb30 @ 0x140dcfb30
 * 126 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcfb83 sub_1403963c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e41b90 u"Unassigning DI controller %d in favor of XInput controller"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140dcfb30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dcfb30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcfb30_0) == 132, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcfb30 sub_140dcfb30 (126 bytes)
// likely: that there is no result (heuristic)
void sub_140dcfb30(struct s_140dcfb30_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if ((int32_t)a1->f0x80_32 < 5) {
        return;
    }
    v1 = 2048;
    v2 = 4;
    do {
        v3 = a1->f0x78_64 + v1 + 12;
        if (*(uint32_u *)v3 == a2) {
            *(uint32_u *)v3 = 0xffffffff;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Unassigning DI controller %d in favor of XInput controller", a2) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 512;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x80_32);
    return;
}
