/* sub_140299710 @ 0x140299710
 * 331 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140299756 (indirect)
 *   0x140299762 (indirect)
 *   0x140299782 sub_1402c4290
 *   0x1402997a2 sub_1402c4290
 *   0x1402997c2 sub_1402c4290
 *   0x1402997e3 sub_1402c4250
 *   0x140299827 sub_1402c4290
 * tail calls:
 *   sub_14028f700
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61288 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140299710(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_141a61258; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0xc_64, f0x10_32, f0x18_64, f0x20_8, f0x34_64, f0x40_64, f0x48_8, f0x54_64, f0x60_64, f0x68_8 */

// 0x140299710 sub_140299710 (331 bytes)
// likely: that there is no result (heuristic)
void sub_140299710(struct class_141a61288 *this)
{
    struct class_141a61258 *v1, *v7;
    int32_t v2, v12;
    uint64_t v3, v4, v8, v9, v10, v11, v13, v14, v15;
    void *v5, *v6;

    v1 = (struct class_141a61258 *)this->f0x10_64;
    v2 = v1->f0xc_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v3 + v1->f0x18_64 + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 0) /* likely */;
                v6 = (void *)this->f0x8_64;
                VCALL(v6, 14)(v6, v5) /* likely */;
            }
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v7 = (struct class_141a61258 *)this->f0x10_64;
    v8 = v7->f0x18_64;
    if (v8 != 0 && v7->f0x20_8 != 0) {
        sub_1402c4290(v8);
    }
    v7->f0x20_8 = 1;
    v7->f0x18_64 = 0;
    v7->f0xc_64 = 0;
    v9 = v7->f0x40_64;
    if (v9 != 0 && v7->f0x48_8 != 0) {
        sub_1402c4290(v9);
    }
    v7->f0x48_8 = 1;
    v7->f0x40_64 = 0;
    v7->f0x34_64 = 0;
    v10 = v7->f0x60_64;
    if (v10 != 0 && v7->f0x68_8 != 0) {
        sub_1402c4290(v10);
    }
    v7->f0x68_8 = 1;
    v7->f0x60_64 = 0;
    v7->f0x54_64 = 0;
    if ((int32_t)v7->f0x10_32 > 1) {
        sub_14028f700(v7); return;
    }
    v11 = sub_1402c4250(32, 16) /* likely */;
    v12 = v7->f0xc_32;
    if (v12 >= 1) {
        v13 = 0;
        v14 = v12;
        do {
            v13 = v13 + 16;
            *(uint128_u *)(v13 + v11 - 16) = *(uint128_u *)(v13 + v7->f0x18_64 - 16);
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v15 = v7->f0x18_64;
    if (v15 != 0 && v7->f0x20_8 != 0) {
        sub_1402c4290(v15);
    }
    v7->f0x20_8 = 1;
    v7->f0x18_64 = v11;
    v7->f0x10_32 = 2;
    sub_14028f700(v7); return;
}
