/* sub_1412751e0 @ 0x1412751e0
 * source (likely, from 2 reporter calls): crypto\ec\ec_mult.c:104-107
 * 151 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412751ef __chkstk
 *   0x141275223 sub_1412260d0
 *   0x141275249 sub_1411e1720
 *   0x141275252 sub_1411ecb70
 *   0x141275267 sub_1411e1720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b988 "crypto\\ec\\ec_mult.c"
 * interface:
 *   signature: void sub_1412751e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412751e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412751e0_0) == 64, "");

// 0x1412751e0 sub_1412751e0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1412751e0(struct s_1412751e0_0 *a1)
{
    int32_t v1;
    void *v2, *v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x30_32;
    a1->f0x30_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        while (v3 != NULL) {
            sub_1412260d0(v3);
            v2 = v2 + 8;
            v3 = *(ptr_u *)v2;
        }
        sub_1411e1720();
    }
    sub_1411ecb70(a1->f0x38_64);
    sub_1411e1720();
    return;
}
