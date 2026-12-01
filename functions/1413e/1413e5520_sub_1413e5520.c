/* sub_1413e5520 @ 0x1413e5520
 * 577 bytes, 33 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e5540 (indirect)
 *   0x1413e557d (indirect)
 *   0x1413e5597 sub_1413e4360
 *   0x1413e55c2 sub_1413e5770
 *   0x1413e55d9 sub_1413e42f0
 *   0x1413e55f0 (indirect)
 *   0x1413e5605 class_142011708::class_142011708
 *   0x1413e5616 sub_1413814f0
 *   0x1413e5624 sub_14138f860
 *   0x1413e5630 sub_141384840
 *   0x1413e5647 (indirect)
 *   0x1413e56cc sub_14135f700
 *   0x1413e56ec sub_1413e3310
 *   0x1413e5700 sub_1413e4270
 *   0x1413e571e sub_1413e3380
 *   0x1413e573c sub_1413793c0
 *   0x1413e5753 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420119b0 g_1420119b0 addr|stored
 * interface:
 *   signature: void sub_1413e5520(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e5520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c6f80_0 * */
    uint64_t f0x28_64; /* struct s_1413e5520_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct class_3852 * */
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5520_0) == 205, "");

struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x28_32, f0x2c_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_1413e5520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5520_32) == 8, "");

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413e5520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5520_33) == 16, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e5520 sub_1413e5520 (577 bytes)
// likely: that there is no result (heuristic)
void sub_1413e5520(struct s_1413e5520_0 *a1)
{
    struct class_1420119b0 *v1, *v2, *v5, *v12, *v14;
    uint32_t v3, v4;
    uint64_t v6, v13, v15, v17, v18;
    void *v7, *v11;
    struct class_142011708 *v8;
    struct class_142011708 *v9;
    struct s_1413e5520_33 *v10;
    uint8_t v16;
    uint64_t local_28;
    uint32_t local_20;

    a1->f0xcc_8 = a1->f0xcc_8 & 0x7f;
    v1 = (struct class_1420119b0 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v1->vt->vf1(v1) /* likely */ != 0) {
        return;
    }
    v2 = (struct class_1420119b0 *)a1->f0x38_64;
    v3 = a1->f0x7c_32;
    v4 = a1->f0x78_32;
    if (v2 != NULL) {
        if ((uint8_t)v2->vt->vf1(v2) /* likely */ == 0) {
            a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
            if ((a1->f0xcc_8 & 0x10) != 0) {
                sub_1413e4360(a1);
            }
            if ((a1->f0xcc_8 & 8) != 0) {
                v5 = (struct class_1420119b0 *)a1->f0x38_64;
                v6 = v5->f0x10_64;
                local_20 = v5->f0x2c_32;
                local_28 = v6;
                sub_1413e5770(&local_28);
                a1->f0xcc_8 = a1->f0xcc_8 & 0xf7;
            }
            a1->f0xcc_8 = a1->f0xcc_8 | 1;
        }
    }
    sub_1413e42f0(a1->f0x38_64);
    v7 = *(ptr_u *)a1->f0x28_64;
    v8 = (struct class_142011708 *)VCALL(v7, 10)(v7, 144, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct class_142011708 *)class_142011708__ctor(v8, a1->f0x38_64, 0);
    }
    v10 = (struct s_1413e5520_33 *)sub_1413814f0(a1->f0x28_64);
    sub_14138f860(v10, v9);
    sub_141384840(a1->f0x20_64, v10);
    v11 = *(ptr_u *)a1->f0x28_64;
    v12 = (struct class_1420119b0 *)VCALL(v11, 10)(v11, 128, 0) /* likely */;
    if (v12 != NULL) {
        v13 = *(uint64_u *)a1->f0x28_64;
        v12->f0x10_64 = (uint64_t)&v12->f0x60_64;
        v12->vt = (void *)&g_141dfa7f0;
        v12->f0x8_32 = 1;
        v12->f0x18_64 = (uint64_t)&v12->f0x60_64;
        v12->f0x20_32 = 0x3f800000;
        v12->f0x28_32 = 0;
        v12->f0x2c_32 = 0x3f800000;
        v12->f0x30_64 = 0;
        v12->f0x38_64 = 0;
        v12->f0x40_64 = 0;
        v12->f0x48_64 = 0;
        v12->f0x50_64 = 0;
        v12->f0x58_64 = 0;
        v12->vt = (void *)&g_1420119b0;
        v12->f0x60_64 = 0;
        v12->f0x68_64 = 0;
        v12->f0x70_64 = 0;
        v12->f0x78_64 = v13;
    }
    v14 = (struct class_1420119b0 *)a1->f0x38_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    a1->f0x38_64 = (uint64_t)v12;
    if (v3 != 0) {
        v15 = sub_1413e3310(a1->f0x38_64, (void *)a1 + 64);
        v16 = a1->f0xcc_8 & 0x10;
        a1->f0x7c_32 = v15;
        if (v16 != 0) {
            sub_1413e4270(a1);
        }
        a1->f0xcc_8 = a1->f0xcc_8 | 0x14;
    }
    if (v4 != 0) {
        v17 = sub_1413e3380(a1->f0x38_64, (void *)a1 + 80);
        a1->f0xcc_8 = a1->f0xcc_8 | 2;
        a1->f0x78_32 = v17;
    }
    if (v10 != NULL) {
        v18 = v10->f0x8_64;
        v10->f0x8_64 = v18 - 1;
        if (v18 == 1) {
            sub_1413793c0(v10);
        }
    }
    if (v9 != NULL) {
        VCALL(&v9->f0x10_64, 2)((void *)v9 + 16) /* likely */;
    }
    return;
}
