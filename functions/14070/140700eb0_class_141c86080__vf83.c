/* class_141c86080::vf83 @ 0x140700eb0
 * name: class_141c86080::vf83 (vtable); C name class_141c86080__vf83
 * 216 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140700ed1 (indirect)
 *   0x140700f01 sub_140565840
 *   0x140700f34 sub_140702220
 *   0x140700f5a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 83, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 83 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i32@rax class_141c86080__vf83(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c86080::vf82 at 0x140701a79, through class_141c86080::vf83
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x11c_8 */

struct s_140700eb0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140700eb0_3) == 72, "");

struct s_140700eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140700eb0_1) == 208, "");

// 0x140700eb0 class_141c86080__vf83 (216 bytes)
// likely: the result (heuristic)
int32_t class_141c86080__vf83(struct class_141c86080 *this, struct s_140700eb0_1 *a2, uint128_t a3, struct s_140700eb0_3 *a4, uint8_t a5)
{
    void *v1, *v3;
    int64_t v2;
    uint8_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a4->f0x40_64;
    if (VCALL(v1, 78)(v1) /* likely */ == 0) {
        return 0xffffffff;
    }
    *(uint32_u *)shadow_1 = 0;
    v2 = sub_140565840((void *)a2 + 200, a3, shadow_1);
    v3 = (void *)a2->f0xc8_64;
    v4 = a5;
    *(uint64_u *)shadow_1 = 0;
    *(uint8_t *)(v3 + (int64_t)(int32_t)v2 * 28 + 24) = v4;
    sub_140702220((void *)a2 + 240, a3, shadow_1);
    if (this->f0x11c_8 == 0 || (uint32_t)v2 != 0) {
        this->vt->vf85_DumpTempAllocsToFile(this, a2, (uint32_t)v2, a4) /* likely */;
    }
    return v2;
}
