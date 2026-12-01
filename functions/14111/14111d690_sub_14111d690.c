/* sub_14111d690 @ 0x14111d690
 * 360 bytes, 6 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111d6af (indirect)
 *   0x14111d718 class_141f424d0::class_141f424d0
 *   0x14111d758 class_141f424d0::class_141f424d0
 *   0x14111d788 sub_1402712d0
 *   0x14111d7a2 class_141f424d0::class_141f424d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f42390 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMusicAnalyz..."
 * globals:
 *   0x141f42348 g_141f42348 stored
 * interface:
 *   signature: i64@rax sub_14111d690(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0xb0_64, f0xb8_64, f0x140_64, f0x148_64, f0x150_8, f0x158_64, f0x18c_32, f0x210_64, f0x218_64, f0x2a0_64, f0x2a8_64, f0x2b0_8, f0x2b8_64, … (19 in all) */

struct s_14111d690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[7];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[44];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d690_32) == 352, "");

// 0x14111d690 sub_14111d690 (360 bytes)
// likely: the result (heuristic)
struct class_141f42348 *sub_14111d690(void *a1)
{
    struct class_141f42348 *v1;
    struct s_14111d690_32 *v2;
    uint64_t v3;

    v1 = (struct class_141f42348 *)VCALL(a1, 1)(a1, 4368, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMusicAnalyzer\\SoundEnginePlugin\\PsyMusicAnalyzerFX.cpp", 44) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = 0;
    v1->vt = (void *)&g_141f42348;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0x140_64 = 0;
    v1->f0x148_64 = 0;
    v1->f0x150_8 = 0;
    v1->f0x158_64 = (uint64_t)sub_14111e230;
    class_141f424d0__ctor((struct class_141f424d0 *)((uint64_t)v1 + 352));
    v1->f0x18c_32 = 0x3f800000;
    v1->f0x210_64 = 0;
    v1->f0x218_64 = 0;
    v1->f0x2a0_64 = 0;
    v1->f0x2a8_64 = 0;
    v1->f0x2b0_8 = 0;
    v1->f0x2b8_64 = (uint64_t)sub_14111e230;
    class_141f424d0__ctor((struct class_141f424d0 *)((uint64_t)v1 + 704));
    v1->f0x2ec_32 = 0x3f800000;
    v2 = (void *)v1 + 752;
    v3 = 10;
    do {
        sub_1402712d0(v2, 144, 2, sub_14111c620);
        v2->f0x120_8 = 0;
        v2->f0x128_64 = (uint64_t)sub_14111e230;
        class_141f424d0__ctor((struct class_141f424d0 *)((uint64_t)v2 + 304));
        v2->f0x15c_32 = 0x3f800000;
        v2 = (void *)v2 + 352;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1->f0x10f4_32 = 1;
    v1->f0x10fc_32 = 0x3f800000;
    return v1;
}
