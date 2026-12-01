/* class_141cbdc10::vf99 @ 0x14085eae0
 * name: class_141cbdc10::vf99 (vtable); C name class_141cbdc10__vf99
 * 141 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085eaf4 sub_14094d1d0
 *   0x14085eb19 (indirect)
 *   0x14085eb3e sub_1403a9c70
 *   0x14085eb4f (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb9d8 g_1424fb9d8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbdc10 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbdc10 vtable_141cbdc10 [code]
 * interface:
 *   signature: void class_141cbdc10__vf99()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085eae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14085eae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eae0_32) == 1608, "");

struct s_14085eae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14085eae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eae0_33) == 672, "");

struct s_14085eae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eae0_34) == 8, "");

// 0x14085eae0 class_141cbdc10__vf99 (141 bytes)
// likely: that there is no result (heuristic)
void class_141cbdc10__vf99(void)
{
    struct s_14094d1d0_0 *v1;
    struct s_14085eae0_32 *v2;
    struct s_14085eae0_33 *v3;
    struct s_14085eae0_34 *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14085eae0_32 *)sub_14094d1d0(v1, 0);
    }
    v3 = (struct s_14085eae0_33 *)v2->f0x640_64;
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = (struct s_14085eae0_34 *)VCALL(v3, 179)(v3) /* likely */;
        if (v4 != NULL) {
            v5 = *(uint64_u *)(v4->f0x0_64 + 536);
            ((fn_t)v5)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1424fb9d8, 0), 0, 0) /* likely */;
        }
        v3 = (struct s_14085eae0_33 *)v3->f0x298_64;
    } while (v3 != NULL);
    return;
}
