/* sub_1411e2750 @ 0x1411e2750
 * source (likely, from 1 reporter call): crypto\bio\bio_lib.c:153
 * 222 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2757 __chkstk
 *   0x1411e27b5 (indirect)
 *   0x1411e27cc (indirect)
 *   0x1411e27e7 (indirect)
 *   0x1411e27f5 sub_1411ecfc0
 *   0x1411e2801 sub_1411ecb70
 *   0x1411e2816 sub_1411e1720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 * interface:
 *   signature: i32@rax sub_1411e2750(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2750_0) == 136, "");

// 0x1411e2750 sub_1411e2750 (222 bytes)
// likely: the result (heuristic)
int32_t sub_1411e2750(struct s_1411e2750_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x58_32;
    a1->f0x58_32 = v1 - 1;
    if (v1 > 1) {
        return 1;
    }
    v2 = a1->f0x10_64;
    if (v2 != 0 || a1->f0x18_64 != v2) {
        v3 = a1->f0x18_64;
        if (v3 == 0) {
            v4 = ((fn_t)v2)(a1, 1, 0, 0, 0, 1) /* likely */;
        } else {
            v4 = ((fn_t)v3)(a1, 1, 0, 0, 0, 0, 1, 0) /* likely */;
        }
        if ((int32_t)v4 < 1) {
            return 0;
        }
    }
    v5 = (void *)a1->f0x8_64;
    if (v5 != NULL) {
        v6 = *(uint64_u *)(v5 + 80);
        if (v6 != 0) {
            ((fn_t)v6)(a1) /* likely */;
        }
    }
    sub_1411ecfc0(12, a1, (void *)a1 + 112);
    sub_1411ecb70(a1->f0x80_64);
    sub_1411e1720();
    return 1;
}
