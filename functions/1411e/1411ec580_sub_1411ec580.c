/* sub_1411ec580 @ 0x1411ec580
 * source (likely, from 2 reporter calls): crypto\stack\stack.c:414-415
 * 153 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec594 __chkstk
 *   0x1411ec5cd (indirect)
 *   0x1411ec5ef sub_1411e1720
 *   0x1411ec604 sub_1411e1720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 * interface:
 *   signature: void sub_1411ec580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec580_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec580_0) == 16, "");

// 0x1411ec580 sub_1411ec580 (153 bytes)
// likely: that there is no result (heuristic)
void sub_1411ec580(struct s_1411ec580_0 *a1, fn_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if ((int32_t)a1->f0x0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(v1 + a1->f0x8_64);
            if (v3 != 0) {
                a2(v3) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x0_32);
    }
    sub_1411e1720();
    sub_1411e1720();
    return;
}
