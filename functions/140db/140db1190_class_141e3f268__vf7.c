/* class_141e3f268::vf7 @ 0x140db1190
 * name: class_141e3f268::vf7 (vtable); C name class_141e3f268__vf7
 * 496 bytes, 26 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db11b1 sub_14038f5c0
 *   0x140db11fa memset (import)
 *   0x140db1262 sub_140dc0120
 *   0x140db126d sub_140dc0120
 *   0x140db12a4 sub_140dc0120
 *   0x140db12af sub_140dc0120
 *   0x140db1362 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f030 g_141e3f030 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf7(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db1190_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db1190_2) == 24, "");

struct class_141e3f030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x120_64, f0x128_64 */

// 0x140db1190 class_141e3f268__vf7 (496 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf7(uint64_t a1, void *a2, struct s_140db1190_2 *a3)
{
    struct class_141e3f030 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    void *v7, *v8;

    v1 = (struct class_141e3f030 *)sub_14038f5c0(304) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_141e3f030;
        v1->f0x10_64 = (uint64_t)&g_141b5d378;
        v1->f0x120_64 = 0;
        v1->f0x128_64 = 0;
    }
    memset((void *)v1 + 32, 0, 256) /* likely */;
    v1->f0x18_32 = 0;
    v1->f0x1c_32 = 1;
    if (a3->f0x0_32 != 0 || a3->f0x8_32 != 0 || a3->f0x4_32 != 1 || a3->f0xc_32 != 0 || a3->f0x14_32 != 0 || a3->f0x10_32 != 1) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v1->f0x20_32 = v2;
    v3 = a3->f0x0_32;
    if (v3 == 1) {
        v4 = 2;
    } else if (v3 == 2) {
        v4 = 4;
    } else if (v3 == 3) {
        v4 = 5;
    } else {
        v4 = 1;
    }
    v1->f0x2c_32 = v4;
    v1->f0x24_32 = (uint32_t)sub_140dc0120(a3->f0x4_32);
    v1->f0x28_32 = (uint32_t)sub_140dc0120(a3->f0x8_32);
    v5 = a3->f0xc_32;
    if (v5 == 1) {
        v6 = 2;
    } else if (v5 == 2) {
        v6 = 4;
    } else if (v5 != 3) {
        v6 = 1;
    } else {
        v6 = 5;
    }
    v1->f0x38_32 = v6;
    v1->f0x30_32 = (uint32_t)sub_140dc0120(a3->f0x10_32);
    v1->f0x34_32 = (uint32_t)sub_140dc0120(a3->f0x14_32);
    *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)&v1->f0x20_32;
    v7 = v1 == NULL ? NULL : (void *)v1 + 16;
    *(ptr_u *)a2 = v7;
    *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)&v1->f0x30_32;
    *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)&v1->f0x20_32;
    *(uint128_u *)((void *)v1 + 112) = *(uint128_u *)&v1->f0x30_32;
    *(uint128_u *)((void *)v1 + 128) = *(uint128_u *)&v1->f0x20_32;
    *(uint128_u *)((void *)v1 + 144) = *(uint128_u *)&v1->f0x30_32;
    *(uint128_u *)((void *)v1 + 160) = *(uint128_u *)&v1->f0x20_32;
    *(uint128_u *)((void *)v1 + 176) = *(uint128_u *)&v1->f0x30_32;
    *(uint128_u *)((void *)v1 + 192) = *(uint128_u *)&v1->f0x20_32;
    *(uint128_u *)((void *)v1 + 208) = *(uint128_u *)&v1->f0x30_32;
    *(uint128_u *)((void *)v1 + 224) = *(uint128_u *)&v1->f0x20_32;
    *(uint128_u *)((void *)v1 + 240) = *(uint128_u *)&v1->f0x30_32;
    *(uint128_u *)((void *)v1 + 256) = *(uint128_u *)&v1->f0x20_32;
    *(uint128_u *)((void *)v1 + 272) = *(uint128_u *)&v1->f0x30_32;
    if (v7 != NULL) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 212)(v8, v7, v6) /* likely */;
    }
    return a2;
}
