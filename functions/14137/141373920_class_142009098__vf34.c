/* class_142009098::vf34 @ 0x141373920
 * name: class_142009098::vf34 (vtable); C name class_142009098__vf34
 * 168 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373944 EnterCriticalSection (import)
 *   0x14137395a sub_1413ab740
 *   0x14137396a sub_1413ab800
 *   0x14137399e (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 34, overrides _purecall) [likely]
 * vtable slots:
 *   slot 34 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf34(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0xc8_64 */

struct s_141373920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373920_1) == 80, "");

struct s_1413ab740_0; /* likely: accessed elsewhere (types.h) */

struct s_141373920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141373920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373920_32) == 24, "");

// 0x141373920 class_142009098__vf34 (168 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf34(struct class_142009098 *this, struct s_141373920_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_141373920_32 *v4;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    if ((this->f0x38_32 & 0x1000) != 0) {
        v2 = sub_1413ab740(this->f0xc8_64);
        a2->f0x40_64 = a2->f0x40_64 + v2;
        v3 = sub_1413ab800(this->f0xc8_64);
        a2->f0x48_64 = a2->f0x48_64 + v3;
    }
    v4 = (struct s_141373920_32 *)this->f0x90_64;
    while ((uint64_t)v4 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128)) {
        VCALL(v4, 34)(v4, a2) /* likely */;
        v4 = (struct s_141373920_32 *)v4->f0x10_64;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
