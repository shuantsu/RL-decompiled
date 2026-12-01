/* sub_140416f50 @ 0x140416f50
 * 537 bytes, 10 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140416f72 sub_1402c4250
 *   0x140417004 (indirect)
 *   0x140417017 (indirect)
 *   0x140417065 sub_14029ff70
 *   0x14041707a sub_1402c4250
 *   0x140417096 class_141a61820::class_141a61820
 *   0x1404170a8 sub_14038f5c0
 *   0x14041714b sub_140289b20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b860c8 g_141b860c8 stored
 *   0x141b861d0 g_141b861d0 stored
 * interface:
 *   signature: i64@rax sub_140416f50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b861d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_64, f0x24_64, f0x30_64, f0x38_8, f0x48_32, f0x70_32, f0x70_64, f0x74_32, f0x78_32, f0x78_64, f0x7c_32, f0x80_64, f0x88_64, f0x90_32, … (21 in all) */

struct class_141a61820; /* likely: a class, its layout is in types.h */

struct class_141b860c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x2c_64, f0x38_64, f0x40_8, f0x4c_64, f0x58_64, f0x60_8, f0x6c_64, f0x78_64, f0x80_8, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, … (18 in all) */

// 0x140416f50 sub_140416f50 (537 bytes)
// likely: the result (heuristic)
struct class_141a61820 *sub_140416f50(uint64_t a1, void *a2)
{
    struct class_141b861d0 *v1;
    void *v2;
    struct class_141a61820 *v3;
    struct class_141a61820 *v4;
    struct class_141b860c8 *v5;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_14;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct class_141b861d0 *)sub_1402c4250(192, 16) /* likely */;
    shadow_2 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x10_32 = 0x3f800000;
        v1->f0x14_32 = 0x3f800000;
        v1->f0x18_64 = 0x3f800000;
        v1->f0x38_8 = 1;
        v1->f0x30_64 = 0;
        v1->f0x24_64 = 0;
        v1->f0x48_32 = 0;
        v1->vt = (void *)&g_141b861d0;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x98_32 = 0;
        v1->f0xa0_64 = 0;
        v1->f0xa8_64 = 255;
        v1->f0xb8_32 = 0x3a83126f;
        v1->f0xb0_64 = 0;
        v2 = (void *)VCALL(a2, 41)(a2) /* likely */;
        VCALL(v2, 0)(v2, (void *)v1 + 112) /* likely */;
        local_14 = 2;
        local_38 = v1->f0x74_32;
        local_30 = v1->f0x88_64;
        local_28 = v1->f0x7c_32;
        local_24 = v1->f0x70_32;
        local_20 = v1->f0x80_64;
        local_18 = v1->f0x78_32;
        sub_14029ff70(v1, &local_38, 2);
    }
    v3 = (struct class_141a61820 *)sub_1402c4250(112, 16) /* likely */;
    shadow_2 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_141a61820 *)class_141a61820__ctor(v3, v1, 1, 1);
    }
    v5 = (struct class_141b860c8 *)sub_14038f5c0(160) /* likely */;
    shadow_2 = (uint64_t)v5;
    if (v5 != NULL) {
        v5->f0x20_8 = 1;
        v5->f0x18_64 = 0;
        v5->f0xc_64 = 0;
        v5->f0x40_8 = 1;
        v5->f0x38_64 = 0;
        v5->f0x2c_64 = 0;
        v5->f0x60_8 = 1;
        v5->f0x58_64 = 0;
        v5->f0x4c_64 = 0;
        v5->f0x80_8 = 1;
        v5->f0x78_64 = 0;
        v5->f0x6c_64 = 0;
        v5->vt = (void *)&g_141b860c8;
        v5->f0x88_32 = 0;
        v5->f0x8c_32 = 0x38d1b717;
        v5->f0x90_32 = 0x322bcc76;
        v5->f0x94_32 = 0x3dcccccd;
        v5->f0x9c_32 = 0x322bcc76;
        v5->f0x98_32 = 0x40c90fdb;
    }
    sub_140289b20(v4, v5);
    return v4;
}
