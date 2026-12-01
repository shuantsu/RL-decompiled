/* sub_1413fa630 @ 0x1413fa630
 * 171 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa64c (indirect)
 *   0x1413fa665 (indirect)
 *   0x1413fa673 class_142012a48::class_142012a48
 *   0x1413fa691 (indirect)
 *   0x1413fa6b3 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413fa630(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012b48; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x20_64, f0x40_64 */

struct s_1413fa630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[408];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fa630_32) == 417, "");

struct s_1413fa630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fa630_33) == 8, "");

struct s_1413fa630_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fa630_34) == 8, "");

// 0x1413fa630 sub_1413fa630 (171 bytes)
// likely: the result (heuristic)
int8_t sub_1413fa630(struct class_142012b48 *a1)
{
    struct s_1413fa630_33 *v1;
    void *v2;
    struct s_1413fa630_32 *v3, *v4;
    struct s_1413fa630_34 *v5;
    uint32_t v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413fa630_33 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 2)(v1) /* likely */ != 0) {
            v2 = *(ptr_u *)&g_14251f348;
            v3 = (struct s_1413fa630_32 *)VCALL(v2, 10)(v2, 424, 0) /* likely */;
            if (v3 != NULL) {
                v4 = (struct s_1413fa630_32 *)class_142012a48__ctor((struct class_142012a48 *)v3, v1);
                if (v4 != NULL) {
                    if (v4->f0x1a0_8 != 0) goto L_b7;
                    VCALL(v4, 0)(v4, 1) /* likely */;
                }
            }
        }
    }
    v4 = NULL;
L_b7:
    a1->f0x40_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1413fa630_34 *)VCALL(v4, 4)(v4, shadow_0) /* likely */;
    v6 = v5->f0x4_32;
    a1->f0x14_32 = v5->f0x0_32;
    a1->f0x18_32 = v6;
    if (a1->f0x10_32 == 0) {
        a1->f0x10_32 = 1;
    }
    return 1;
}
