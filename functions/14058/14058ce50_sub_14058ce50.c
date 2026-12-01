/* sub_14058ce50 @ 0x14058ce50
 * 171 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058ce8f class_141b5f140::~class_141b5f140
 *   0x14058ce9c sub_1417096b8
 *   0x14058cee7 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14058ce50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405878a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14058ce50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058ce50_0) == 16, "");

struct class_141b5f140; /* likely: a class, its layout is in types.h */

// 0x14058ce50 sub_14058ce50 (171 bytes)
// likely: that there is no result (heuristic)
void sub_14058ce50(struct s_14058ce50_0 *a1, int32_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v4;
    struct class_141b5f140 *v3;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x0_64);
            if (v3 != NULL) {
                class_141b5f140__dtor(v3);
                sub_14038f780();
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v5 = a1->f0x0_64;
        if (v5 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(a2 << 3), 8) /* likely */;
        }
    }
    return;
}
