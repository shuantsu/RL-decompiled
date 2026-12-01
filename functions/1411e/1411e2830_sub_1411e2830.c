/* sub_1411e2830 @ 0x1411e2830
 * source (likely, from 1 reporter call): crypto\bio\bio_lib.c:153
 * 268 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e283f __chkstk
 *   0x1411e28b6 (indirect)
 *   0x1411e28c9 (indirect)
 *   0x1411e28e5 (indirect)
 *   0x1411e28f3 sub_1411ecfc0
 *   0x1411e28ff sub_1411ecb70
 *   0x1411e2914 sub_1411e1720
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 * interface:
 *   signature: void sub_1411e2830(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_1411e2830_0 * */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2830_0) == 136, "");

// 0x1411e2830 sub_1411e2830 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1411e2830(struct s_1411e2830_0 *a1)
{
    int32_t v1, v3;
    struct s_1411e2830_0 *v2;
    uint64_t v4, v5, v6, v8;
    void *v7;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    do {
        v1 = a1->f0x58_32;
        v2 = (struct s_1411e2830_0 *)a1->f0x48_64;
        v3 = a1->f0x58_32;
        a1->f0x58_32 = v3 - 1;
        if (v3 > 1) goto continue_b13;
        v4 = a1->f0x10_64;
        if (v4 != 0 || a1->f0x18_64 != 0) {
            v5 = a1->f0x18_64;
            if (v5 == 0) {
                v6 = ((fn_t)v4)(a1, 1, 0, 0, 0, 1) /* likely */;
            } else {
                v6 = ((fn_t)v5)(a1, 1, 0, 0, 0, 0, 1, 0) /* likely */;
            }
            if ((int32_t)v6 < 1) goto continue_b13;
        }
        v7 = (void *)a1->f0x8_64;
        if (v7 != NULL) {
            v8 = *(uint64_u *)(v7 + 80);
            if (v8 != 0) {
                ((fn_t)v8)(a1) /* likely */;
            }
        }
        sub_1411ecfc0(12, a1, (void *)a1 + 112);
        sub_1411ecb70(a1->f0x80_64);
        sub_1411e1720();
    continue_b13:
        a1 = v2;
    } while (v1 <= 1 && a1 != NULL);
    return;
}
