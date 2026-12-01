/* sub_1414fcc20 @ 0x1414fcc20
 * 178 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fcc5b (indirect)
 *   0x1414fcc70 (indirect)
 *   0x1414fcc7f class_14201b668::class_14201b668 (2)
 *   0x1414fccab sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414fcc20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fcc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct class_3855 * */
    uint8_t _pad_0x28[432];
    uint64_t f0x1d8_64; /* struct class_4013 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcc20_0) == 480, "");

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414fcc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414fcc20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcc20_32) == 24, "");

struct s_1414fcc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcc20_33) == 72, "");

struct class_14201b668; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1414d2f60_1; /* likely: accessed elsewhere (types.h) */

// 0x1414fcc20 sub_1414fcc20 (178 bytes)
// likely: the result (heuristic)
struct class_14201b668 *sub_1414fcc20(struct s_1414fcc20_0 *a1)
{
    void *v1;
    struct class_14201b668 *v2;
    struct class_14201b668 *v3, *v5;
    struct class_142011a40 *v4;
    uint32_t v6;

    if (a1->f0x1d8_64 != 0) {
        return (struct class_14201b668 *)a1->f0x1d8_64;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 32) + 16) + 64);
    v2 = (struct class_14201b668 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct class_142011a40 *)a1->f0x20_64;
        v3 = (struct class_14201b668 *)class_14201b668__ctor_2(v2, VCALL(a1, 23)(a1) /* likely */, v4);
    }
    v5 = (struct class_14201b668 *)a1->f0x1d8_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    a1->f0x1d8_64 = (uint64_t)v3;
    return (struct class_14201b668 *)v3;
}
