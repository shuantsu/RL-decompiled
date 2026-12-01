/* class_142008880::class_142008880 @ 0x141464930
 * name: class_142008880::class_142008880 (vtable); C name class_142008880__ctor
 * 140 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464977 sub_14135f680
 *   0x1414649a4 sub_141368b90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008880 g_142008880 stored
 *   0x142008888 g_142008888 stored
 *   0x1423a1290 g_1423a1290 stored
 * constructor candidate of class_142008880 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008880__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008880; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_8 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141464930 class_142008880__ctor (140 bytes)
// likely: the result (heuristic)
struct class_142008880 *class_142008880__ctor(struct class_142008880 *this, struct s_14135f680_0 *a2, uint8_t a3)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142008880;
    this->f0x10_64 = (uint64_t)&g_142008888;
    this->f0x8_32 = 1;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = (uint64_t)&g_1423a1290;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = a3;
    sub_141368b90(this, 0, 0, 0);
    return this;
}
