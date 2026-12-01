/* sub_1415050d0 @ 0x1415050d0
 * 116 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415050f6 (indirect)
 *   0x141505105 class_14201f8f0::class_14201f8f0
 *   0x141505118 sub_141522040
 *   0x141505134 sub_14151f780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415050d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415050d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1415050d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415050d0_0) == 56, "");

struct s_1415050d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415050d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415050d0_32) == 240, "");

struct s_1415050d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415050d0_33) == 56, "");

struct class_14201f8f0; /* likely: a class, its layout is in types.h */

struct s_1415050d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415050d0_34) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1415050d0 sub_1415050d0 (116 bytes)
// likely: that there is no result (heuristic)
void sub_1415050d0(struct s_1415050d0_0 *a1)
{
    void *v1;
    struct class_14201f8f0 *v2;
    struct s_1415050d0_34 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v2 = (struct class_14201f8f0 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415050d0_34 *)class_14201f8f0__ctor(v2, a1->f0x30_64);
    }
    sub_141522040(a1->f0x8_64, v3);
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if ((v4 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v4 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
