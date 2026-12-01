/* class_142009098::vf21 @ 0x141373170
 * name: class_142009098::vf21 (vtable); C name class_142009098__vf21
 * 165 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373197 EnterCriticalSection (import)
 *   0x1413731b3 sub_1413ab740
 *   0x1413731df (indirect)
 *   0x1413731f1 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax class_142009098__vf21(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0xc8_64 */

struct s_1413ab740_0; /* likely: accessed elsewhere (types.h) */

struct s_141373170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141373170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373170_32) == 24, "");

// 0x141373170 class_142009098__vf21 (165 bytes)
// likely: the result (heuristic)
uint64_t class_142009098__vf21(struct class_142009098 *this)
{
    void *v1;
    uint64_t v2;
    struct s_141373170_32 *v3;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    if ((this->f0x38_32 & 0x1000) != 0) {
        v2 = 0;
    } else {
        v2 = sub_1413ab740(this->f0xc8_64);
    }
    v3 = (struct s_141373170_32 *)this->f0x90_64;
    for (; (uint64_t)v3 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128); v2 = v2 + VCALL(v3, 21)(v3) /* likely */, v3 = v3->f0x10_64) {
    }
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
