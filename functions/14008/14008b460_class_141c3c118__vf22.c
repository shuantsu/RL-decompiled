/* class_141c3c118::vf22 @ 0x14008b460
 * name: class_141c3c118::vf22 (vtable); C name class_141c3c118__vf22
 * 237 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b46f (indirect)
 *   0x14008b480 (indirect)
 *   0x14008b4e3 (indirect)
 *   0x14008b4fc sub_14170a484
 *   0x14008b537 atexit
 *   0x14008b543 sub_14170a418
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc40 g_14251bc40 write|arg 16
 *   0x14251bc58 g_14251bc58 read|arg 4
 *   0x14251bc60 g_14251bc60 arg
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_141c3c118 (slot 22, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 22 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 22 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf28 at 0x14008b9fd, through class_141c3c118::vf22
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

struct s_14008b460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b460_32) == 96, "");

struct s_14008b460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b460_33) == 100, "");

// 0x14008b460 class_141c3c118__vf22 (237 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c118__vf22(struct class_141c3c118 *this, uint64_t a2)
{
    struct s_14008b460_32 *gs_base; // = gs_base at entry
    void *v1;
    uint64_t local_18;

    if (this->vt->vf42(this) /* likely */ != 0) {
        v1 = (void *)this->vt->vf42(this) /* likely */;
        return VCALL(v1, 22)(v1, a2) /* likely */;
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
    local_18 = a2;
    this->vt->vf32(this, &g_14251bc40, &local_18, &g_14251bc60, 1) /* likely */;
    return local_18;
}
