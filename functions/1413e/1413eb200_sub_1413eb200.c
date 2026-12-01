/* sub_1413eb200 @ 0x1413eb200
 * 265 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb247 (indirect)
 *   0x1413eb296 (indirect)
 *   0x1413eb2a8 sub_14135f680
 *   0x1413eb2b6 sub_14135f700
 *   0x1413eb2d5 sub_1413e9740
 *   0x1413eb2e0 (indirect)
 *   0x1413eb2ef sub_1413e84c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413eb200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413eb200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb200_1) == 8, "");

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct s_1413eb200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1413eb200_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb200_32) == 72, "");

// 0x1413eb200 sub_1413eb200 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1413eb200(struct class_142011a40 *a1, struct s_1413eb200_1 *a2)
{
    void *v1, *v7;
    struct s_1413eb200_32 *v2, *v4;
    struct s_1413eb200_1 *v3, *v5, *v6;

    if (a2 == NULL && a1->f0x120_64 == (uint64_t)a2) {
        return;
    }
    if (a1->f0x120_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = (struct s_1413eb200_32 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v2->f0x0_64 = 100;
            v2->f0x8_32 = 0;
        }
        a1->f0x120_64 = (uint64_t)v2;
    }
    v3 = *(ptr_u *)(a1->f0x120_64 + 64);
    if (v3 != NULL) {
        VCALL(v3, 3)(v3) /* likely */;
    }
    v4 = (struct s_1413eb200_32 *)a1->f0x120_64;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v5 = (struct s_1413eb200_1 *)v4->f0x40_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v4->f0x40_64 = (uint64_t)a2;
    v6 = *(ptr_u *)(a1->f0x120_64 + 64);
    if (v6 != NULL) {
        v7 = (void *)v6->f0x0_64;
        sub_1413e9740(a1);
        VTCALL(v7, 10)(v6) /* likely */;
        sub_1413e84c0(a1, a2, 0, 0);
    }
    return;
}
