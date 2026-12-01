/* sub_140577010 @ 0x140577010
 * 208 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6260
 * calls:
 *   0x140577036 sub_14038f5c0
 * tail calls:
 *   class_141c02628::vf4
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141c02628 g_141c02628 stored
 *   0x1424f7288 g_1424f7288 read 4
 *   0x1424f72a8 g_1424f72a8 read|write 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140577010()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c02628; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32, f0x68_64, f0x70_32, f0x74_32 */

// 0x140577010 sub_140577010 (208 bytes)
void sub_140577010(void)
{
    struct class_141c02628 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    if (*(uint64_u *)&g_1424f72a8 != 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f7288 == 0) {
        return;
    }
    v1 = (struct class_141c02628 *)sub_14038f5c0(120) /* likely */;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_142505ff0;
        v3 = *(uint32_u *)&g_142505fec;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = v1->f0x20_32 & 0xfffffffe;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0xc7efffffe0000000;
        v1->f0x40_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->vt = (void *)&g_141b7b338;
        v1->f0x60_32 = 0;
        v1->vt = (void *)&g_141c02628;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = v3;
        v1->f0x74_32 = v2;
    }
    *(ptr_u *)&g_1424f72a8 = v1;
    v4 = (uint64_t)v1->vt->vf4_DumpTempAllocsToFile;
    if (v4 != (uint64_t)class_141c02628__vf4) {
        ((fn_t)v4)(v1) /* likely */; return;
    }
    class_141c02628__vf4(v1); return;
}
