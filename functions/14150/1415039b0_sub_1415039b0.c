/* sub_1415039b0 @ 0x1415039b0
 * 415 bytes, 19 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141503a5d sub_1414e77a0
 *   0x141503aad sub_141533150
 *   0x141503ae1 (indirect)
 *   0x141503af3 class_14201a758::class_14201a758 (7)
 *   0x141503b23 sub_141522040
 *   0x141503b3f sub_14151f780
 * tail calls:
 *   sub_141522040
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * interface:
 *   signature: void sub_1415039b0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415039b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415039b0_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1415039b0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415039b0_0) == 64, "");

struct s_1415039b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1415039b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415039b0_32) == 240, "");

struct s_1415039b0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415039b0_33) == 1, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1415039b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415039b0_34) == 56, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

// 0x1415039b0 sub_1415039b0 (415 bytes)
// likely: that there is no result (heuristic)
void sub_1415039b0(struct s_1415039b0_0 *a1)
{
    void *v1;
    struct class_14201a978 *v2;
    uint32_t v3, v5;
    struct s_1415039b0_32 *v4;
    uint64_t v6, v8;
    uint8_t v7;
    struct s_1415039b0_33 *v9;
    struct s_141533150_0 *v10;
    struct s_141522040_1 *v11;

    if (a1->f0x38_32 != 1) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
        v2 = (struct class_14201a978 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
        if (v2 != NULL) {
            class_14201a758__ctor_7((struct class_14201a758 *)v2, a1->f0x30_64);
            v2->vt = (void *)&g_14201a978;
            v2->class_14201a6b0_base.vt = (void *)&g_14201aa00;
            v2->f0x68_64 = 0;
        }
        sub_141522040(a1->f0x8_64, v2);
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if ((v3 & 0x3ffffff) != 0) {
                v2->f0x18_32 = v3 - 1;
                sub_14151f780(v2);
            }
        }
        return;
    }
    v4 = (struct s_1415039b0_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3));
    }
    v7 = *(uint8_t *)v6;
    if (v7 != 8) {
        if (v7 != 11) {
            if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
                v8 = 0;
            } else {
                v8 = ((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3));
            }
            if (*(uint8_t *)v8 != 11) {
                v9 = (struct s_1415039b0_33 *)a1->f0x8_64;
                sub_1414e77a0(v9);
                v9->f0x0_8 = 1;
                return;
            }
        }
    }
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v11 = (struct s_141522040_1 *)sub_141533150(v10, v4);
    sub_141522040(a1->f0x8_64, v11); return;
}
