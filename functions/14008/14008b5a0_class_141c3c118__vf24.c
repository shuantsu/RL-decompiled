/* class_141c3c118::vf24 @ 0x14008b5a0
 * name: class_141c3c118::vf24 (vtable); C name class_141c3c118__vf24
 * 218 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b5ab (indirect)
 *   0x14008b5bc (indirect)
 *   0x14008b606 (indirect)
 *   0x14008b615 (indirect)
 *   0x14008b62f sub_14170a484
 *   0x14008b66a atexit
 *   0x14008b676 sub_14170a418
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc40 g_14251bc40 write 16
 *   0x14251bc58 g_14251bc58 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_141c3c118 (slot 24, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 24 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 24 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf24(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf25 at 0x14008b6fa, through class_141c3c118::vf24
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

struct s_14008b5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b5a0_32) == 96, "");

struct s_14008b5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b5a0_33) == 100, "");

// 0x14008b5a0 class_141c3c118__vf24 (218 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c118__vf24(struct class_141c3c118 *this)
{
    struct s_14008b5a0_32 *gs_base; // = gs_base at entry
    void *v1, *v2;

    if (this->vt->vf41(this) /* likely */ != 0) {
        v1 = (void *)this->vt->vf41(this) /* likely */;
        return VCALL(v1, 24)(v1) /* likely */;
    }
    if (*(int32_u *)&g_14251bc58 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bc58);
        if (*(uint32_u *)&g_14251bc58 == -1) {
            *(uint64_u *)&g_14251bc40 = 0x141ffecf0;
            *(uint64_u *)((void *)&g_14251bc40 + 8) = 0x141ffee60;
            atexit(sub_1400857b0);
            sub_14170a418(&g_14251bc58);
        }
    }
    v2 = (void *)(uint64_t)this->vt;
    for (;;) {
        if (((fn_t)*(uint64_u *)(v2 + 328))(this) /* likely */ == 0) break;
        this = (struct class_141c3c118 *)this->vt->vf41(this) /* likely */;
        v2 = (void *)(uint64_t)this->vt;
    }
    return 0;
}
