/* sub_141200860 @ 0x141200860
 * source (likely, from 2 reporter calls): crypto\async\async_wait.c:37-41
 * 149 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120086f __chkstk
 *   0x1412008ad (indirect)
 *   0x1412008c3 sub_1411e1720
 *   0x1412008e5 sub_1411e1720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b30 "crypto\\async\\async_wait.c"
 * interface:
 *   signature: void sub_141200860(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_141200860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200860_32) == 48, "");

// 0x141200860 sub_141200860 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141200860(void *a1)
{
    struct s_141200860_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_1411e1720();
        return;
    }
    do {
        if (v1->f0x24_32 != 0) goto continue_b6;
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            ((fn_t)v2)(a1, v1->f0x0_64, v1->f0x8_64, v1->f0x10_64) /* likely */;
        }
    continue_b6:
        v1 = (struct s_141200860_32 *)v1->f0x28_64;
        sub_1411e1720();
    } while (v1 != NULL);
    sub_1411e1720();
    return;
}
