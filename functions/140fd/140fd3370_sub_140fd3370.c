/* sub_140fd3370 @ 0x140fd3370
 * 210 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd338e sub_140fd1eb0
 *   0x140fd33b9 sub_140fd2ed0
 *   0x140fd33e5 sub_140fcfe00
 *   0x140fd3408 sub_140fcfb40
 *   0x140fd3422 memmove (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fd3370(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64, f0x1b0_32 */

struct s_140fd3370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3370_32) == 32, "");

struct s_140fcfb40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd3370 sub_140fd3370 (210 bytes)
// likely: the result (heuristic)
int32_t sub_140fd3370(struct class_141f1a368 *this, uint8_t a2)
{
    struct s_140fd3370_32 *v1;
    uint64_t v2, v4;
    struct s_140fcfb40_0 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140fd3370_32 *)sub_140fd1eb0((void *)this + 424, a2, shadow_0);
    if (v1 == NULL) {
        return 52;
    }
    v2 = sub_140fd2ed0(this, v1);
    if (v1->f0x8_64 != 0 || v1->f0x10_64 != 0 || v1->f0x18_8 != 0 || v1->f0x1c_32 != 0) {
        return v2;
    }
    v3 = (struct s_140fcfb40_0 *)sub_140fcfe00((void *)this + 424, a2);
    if (v3 != NULL) {
        v4 = ((uint64_t)(this->f0x1b0_32 - 1) << 5) + this->f0x1a8_64;
        sub_140fcfb40(v3);
        if ((uint64_t)v3 < v4) {
            memmove(v3, (void *)v3 + 32, (uint32_t)(v4 - (uint64_t)v3) & 0xffffffe0) /* likely */;
        }
        this->f0x1b0_32 = this->f0x1b0_32 - 1;
    }
    return v2;
}
