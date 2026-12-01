/* class_141b942b0::class_141b942b0 (2) @ 0x1404325f0
 * name: class_141b942b0::class_141b942b0 (2) (vtable); C name class_141b942b0__ctor_2
 * 150 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404325f9 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b942b0 g_141b942b0 stored
 *   0x141b94318 g_141b94318 stored
 * constructor candidate of class_141b942b0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b942b0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b942b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_32, f0x126_16, f0x12c_16, f0x132_16, f0x136_64, f0x13e_64, f0x146_16, f0x14a_16, f0x14e_64, f0x156_64, f0x15e_16, f0x162_16, f0x168_16, f0x16e_16 */

// 0x1404325f0 class_141b942b0__ctor_2 (150 bytes)
// likely: the result (heuristic)
struct class_141b942b0 *class_141b942b0__ctor_2(struct class_141b942b0 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141b942b0;
    this->f0x28_64 = (uint64_t)&g_141b94318;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x126_16 = 0;
    this->f0x12c_16 = 0;
    this->f0x132_16 = 0;
    this->f0x136_64 = 0;
    this->f0x13e_64 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x14e_64 = 0;
    this->f0x156_64 = 0;
    this->f0x15e_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    return this;
}
