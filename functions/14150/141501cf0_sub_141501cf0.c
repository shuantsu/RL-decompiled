/* sub_141501cf0 @ 0x141501cf0
 * 183 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141501d17 (indirect)
 *   0x141501d31 class_14201a758::class_14201a758 (7)
 *   0x141501d61 sub_141536820
 *   0x141501d76 sub_141522040
 * tail calls:
 *   sub_14151f780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201dac8 g_14201dac8 stored
 *   0x14201db10 g_14201db10 stored
 * interface:
 *   signature: void sub_141501cf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141501cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_141501cf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501cf0_0) == 56, "");

struct s_141501cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141501cf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501cf0_32) == 240, "");

struct s_141501cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501cf0_33) == 56, "");

struct class_14201dac8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x68_64, f0x70_64 */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x141501cf0 sub_141501cf0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141501cf0(struct s_141501cf0_0 *a1)
{
    void *v1;
    struct class_14201dac8 *v2;
    struct s_141501cf0_32 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v2 = (struct class_14201dac8 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_141501cf0_32 *)a1->f0x30_64;
        class_14201a758__ctor_7((struct class_14201a758 *)v2, v3);
        v2->vt = (void *)&g_14201dac8;
        v2->f0x20_64 = (uint64_t)&g_14201db10;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = 0;
        sub_141536820(v2, v3);
    }
    sub_141522040(a1->f0x8_64, v2);
    if (v2 != NULL) {
        v4 = v2->f0x18_32;
        if ((v4 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v4 - 1;
            sub_14151f780(v2); return;
        }
    }
    return;
}
