/* sub_1405ffee0 @ 0x1405ffee0
 * 292 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fff1a (indirect)
 *   0x1405fff3c (indirect)
 *   0x1405fff6d sub_140601e80
 *   0x1405fffd5 sub_140641ae0
 *   0x1405ffff4 class_141b55e78::vf14
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405ffee0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x13c_32, f0x170_64, f0x178_64, f0x180_32, f0x184_32, f0x188_32, f0x18c_32 */

struct s_1405ffee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffee0_32) == 152, "");

struct s_1405ffee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffee0_33) == 680, "");

struct s_1405ffee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_140641ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffee0_34) == 1160, "");

struct s_140641ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140641870_1; /* likely: accessed elsewhere (types.h) */

struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0x74_32 */

// 0x1405ffee0 sub_1405ffee0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_1405ffee0(struct class_141c36140 *a1)
{
    struct s_1405ffee0_32 *v1;
    void *v2, *v4;
    struct s_1405ffee0_33 *v3;
    struct s_1405ffee0_34 *v5;
    struct s_140641ae0_0 *v6;
    uint32_t v7;
    struct class_141b55e78 *v8;

    if (a1->f0x170_64 == 0) {
        return;
    }
    v1 = (struct s_1405ffee0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x90_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1405ffee0_33 *)VCALL(v2, 182)(v2) /* likely */;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x2a0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1405ffee0_34 *)VCALL(v4, 179)(v4) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140641ae0_0 *)v5->f0x480_64;
    if (v6 == NULL) {
        return;
    }
    if (a1->f0x178_64 != 0) {
        sub_140601e80(a1);
    }
    v7 = a1->f0x13c_32;
    v8 = (struct class_141b55e78 *)sub_140641ae0(v6, a1->f0x170_64, a1->f0x184_32, a1->f0x180_32, a1->f0x188_32, a1->f0x18c_32, (v7 >> 14) & 1, (v7 >> 15) & 1, 0, 0);
    a1->f0x178_64 = (uint64_t)v8;
    if (v8 != NULL) {
        v8->f0x74_32 = v8->f0x74_32 & 0xfffffffb;
        class_141b55e78__vf14((struct class_141b55e78 *)a1->f0x178_64, a1);
    }
    return;
}
