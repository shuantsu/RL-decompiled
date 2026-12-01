/* sub_1411f13b0 @ 0x1411f13b0
 * source (likely, from 3 reporter calls): crypto\lhash\lhash.c:82-98
 * 211 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f13bf __chkstk
 *   0x1411f1421 sub_1411e1720
 *   0x1411f1459 sub_1411e1720
 *   0x1411f146e sub_1411e1720
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66a50 "crypto\\lhash\\lhash.c"
 * interface:
 *   signature: void sub_1411f13b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f13b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f13b0_0) == 52, "");

struct s_1411f13b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f13b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f13b0_32) == 16, "");

// 0x1411f13b0 sub_1411f13b0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1411f13b0(struct s_1411f13b0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    void *v3;
    struct s_1411f13b0_32 *v4;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0x18_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = (void *)a1->f0x0_64;
            v4 = *(ptr_u *)(v3 + v2);
            if (v4 == NULL) goto continue_b7;
            do {
                v4 = (struct s_1411f13b0_32 *)v4->f0x8_64;
                sub_1411e1720();
            } while (v4 != NULL);
            v3 = (void *)a1->f0x0_64;
        continue_b7:
            v5 = v1 + 1;
            *(uint64_u *)(v3 + v2) = 0;
            v1 = v5;
        } while (v1 < a1->f0x18_32);
    }
    a1->f0x30_32 = 0;
    sub_1411e1720();
    sub_1411e1720();
    return;
}
