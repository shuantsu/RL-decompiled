/* sub_141505370 @ 0x141505370
 * 193 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505389 (indirect)
 *   0x141505398 (indirect)
 *   0x1415053e1 (indirect)
 *   0x1415053f0 class_14201be40::class_14201be40
 *   0x141505405 sub_141522040
 *   0x141505421 sub_14151f780
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141505370(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141505370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141505370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505370_0) == 56, "");

struct s_141505370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505370_32) == 28, "");

struct s_141505370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141505370_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505370_33) == 240, "");

struct s_141505370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505370_34) == 56, "");

struct class_14201be40; /* likely: a class, its layout is in types.h */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x141505370 sub_141505370 (193 bytes)
// likely: that there is no result (heuristic)
void sub_141505370(struct s_141505370_0 *a1)
{
    void *v1, *v2, *v3, *v5;
    struct s_141505370_32 *v4;
    struct class_14201be40 *v6;
    uint32_t v7;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 31) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (struct s_141505370_32 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if (v4 == NULL) goto L_b8;
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
                goto L_b8;
            }
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_14201be40 *)VCALL(v5, 10)(v5, 152, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141505370_32 *)class_14201be40__ctor(v6, a1->f0x30_64);
    }
L_b8:
    sub_141522040(a1->f0x8_64, v4);
    if (v4 != NULL) {
        v7 = v4->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v7 - 1;
            sub_14151f780(v4);
        }
    }
    return;
}
