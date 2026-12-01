/* sub_14130a0c0 @ 0x14130a0c0
 * source (likely, from 2 reporter calls): providers\implementations\macs\gmac_prov.c:54
 * 143 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a0cb __chkstk
 *   0x14130a0d6 sub_14028edf0
 *   0x14130a0f0 sub_1411e1a00
 *   0x14130a0fd sub_1411f53d0
 *   0x14130a11f sub_1411f5350
 *   0x14130a128 sub_14133c240
 *   0x14130a13d sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9568 "providers\\implementations\\macs\\gmac_prov.c"
 * interface:
 *   signature: i64@rax sub_14130a0c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a0c0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f54b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a0c0_16) == 16, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130a0c0 sub_14130a0c0 (143 bytes)
// likely: the result (heuristic)
struct s_14130a0c0_16 *sub_14130a0c0(uint64_t a1)
{
    struct s_14130a0c0_16 *v1;
    struct s_1411f54b0_0 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14130a0c0_16 *)sub_1411e1a00(40);
    if (v1 != NULL) {
        v2 = (struct s_1411f54b0_0 *)sub_1411f53d0();
        v1->f0x8_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v1->f0x0_64 = a1;
            return v1;
        }
        sub_1411f5350(v2);
        sub_14133c240((void *)v1 + 16);
        sub_1411e1720();
    }
    return NULL;
}
