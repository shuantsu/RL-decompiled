/* class_141edfcd8::class_141edfcd8 @ 0x140ea0b10
 * name: class_141edfcd8::class_141edfcd8 (vtable); C name class_141edfcd8__ctor
 * 174 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea0b2f class_141edfcd0::class_141edfcd0
 *   0x140ea0b8b sub_140f3fec0
 *   0x140ea0ba5 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e80160 u"FSaveDataExportTask(%d) wrote %d bytes to memory"
 * globals:
 *   0x141edfcd8 g_141edfcd8 stored
 *   0x1422b1420 g_1422b1420 read 8
 * constructor candidate of class_141edfcd8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141edfcd8__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfcd8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x38_64, f0x40_32, f0x44_8, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_140ea0bc0_2; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea0b10 class_141edfcd8__ctor (174 bytes)
// likely: the result (heuristic)
struct class_141edfcd8 *class_141edfcd8__ctor(struct class_141edfcd8 *this, uint32_t a2, struct s_140ea0bc0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    class_141edfcd0__ctor((struct class_141edfcd0 *)this, a2, a3, 0.0);
    this->vt = (void *)&g_141edfcd8;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    v4 = ((this->f0x40_32 ^ v3) & 1) ^ this->f0x40_32;
    this->f0x40_32 = ((((v2 << 1) ^ v4) & 2) ^ v4) | 4;
    this->f0x44_8 = 0;
    this->f0x48_32 = v1;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    sub_140f3fec0(a4, (void *)this + 48);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FSaveDataExportTask(%d) wrote %d bytes to memory", a2, this->f0x38_32) /* likely */;
    return this;
}
