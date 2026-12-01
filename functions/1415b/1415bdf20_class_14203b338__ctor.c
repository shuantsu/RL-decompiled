/* class_14203b338::class_14203b338 @ 0x1415bdf20
 * name: class_14203b338::class_14203b338 (vtable); C name class_14203b338__ctor
 * 225 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bdf32 class_142027670::class_142027670
 *   0x1415bdf57 (indirect)
 *   0x1415bdfe5 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015460 g_142015460 stored
 *   0x14203b338 g_14203b338 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14203b338 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14203b338__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14203b338; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142015460; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x24_64, f0x2c_32, f0x30_32, f0x34_8, f0x35_32, f0x39_16, f0x3b_8, f0x3c_64 */

// 0x1415bdf20 class_14203b338__ctor (225 bytes)
// likely: the result (heuristic)
struct class_14203b338 *class_14203b338__ctor(struct class_14203b338 *this, struct s_1416134c0_1 *a2)
{
    void *v1;
    struct class_142015460 *v2, *v3;

    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->f0x40_64 = 0;
    this->vt = (void *)&g_14203b338;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142015460 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x10_32 = 0;
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->f0x14_8 = 0;
        v2->f0x18_32 = 0;
        v2->f0x1c_32 = 1;
        v2->f0x20_32 = 0x42c80000;
        v2->f0x24_64 = 0x42c80000;
        v2->f0x2c_32 = 0;
        v2->f0x30_32 = 0x3f800000;
        v2->f0x35_32 = 0xff0000;
        v2->f0x34_8 = 0;
        v2->f0x39_16 = 0;
        v2->f0x3b_8 = 0;
        v2->f0x18_32 = v2->f0x18_32 & 0xfffffff8;
        v2->f0x3c_64 = 0;
        v2->vt = (void *)&g_142015460;
        v2->f0x20_32 = 0x42a00000;
        v2->f0x24_32 = 0x42a00000;
        v2->f0x1c_32 = 1;
    }
    v3 = (struct class_142015460 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}
