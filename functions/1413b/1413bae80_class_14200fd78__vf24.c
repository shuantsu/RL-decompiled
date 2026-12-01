/* class_14200fd78::vf24 @ 0x1413bae80
 * name: class_14200fd78::vf24 (vtable); C name class_14200fd78__vf24
 * 230 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413baea2 (indirect)
 *   0x1413baea8 sub_141376c00
 *   0x1413baec3 sub_141373f70
 *   0x1413baeee (indirect)
 *   0x1413baf16 (indirect)
 *   0x1413baf23 sub_14135f700
 *   0x1413baf4c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010210 "MovieView \""
 * globals:
 *   0x142001809 g_142001809 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fd78 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf24(i64 a0@rcx, i64 a1@rdx (likely), i8 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bae80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bae80_32) == 44, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bae80 class_14200fd78__vf24 (230 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_14200fd78__vf24(struct class_14200fd78 *this, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14135f700_0 *v1;
    uint64_t v2;
    void *v3, *v4, *v6;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141373f70(&shadow_0, "MovieView \"", sub_141376c00(this->vt->vf12(this) /* likely */), &g_142001809);
    v1 = (struct s_14135f700_0 *)this->vt->vf22(this, (shadow_0 & 0xfffffffffffffffc) + 12, a2, (uint8_t)(*(uint32_u *)(this->f0x38_64 + 40) >> 28) & 1) /* likely */;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = this->vt->vf23(this, v1, a3, a4, a5) /* likely */;
        sub_14135f700(v1);
    }
    v3 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    return v2;
}
