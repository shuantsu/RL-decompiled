/* class_142070ce0::class_142070ce0 @ 0x141743f10
 * name: class_142070ce0::class_142070ce0 (vtable); C name class_142070ce0__ctor
 * 209 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743f51 sub_14135f680
 *   0x141743f6e sub_1413741d0
 *   0x141743fc4 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142070ce0 g_142070ce0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142070ce0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070ce0__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_8, f0xa9_8 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141743f10 class_142070ce0__ctor (209 bytes)
// likely: the result (heuristic)
struct class_142070ce0 *class_142070ce0__ctor(struct class_142070ce0 *this, void *a2, uint8_t a3)
{
    struct s_14135f680_0 *v1, *v2;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142070ce0;
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x10_64 = *(uint64_u *)a2;
    this->f0x18_64 = 0;
    sub_1413741d0((void *)this + 32, *(uint64_u *)&g_14251f348);
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_8 = a3;
    this->f0xa9_8 = 0;
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return this;
}
