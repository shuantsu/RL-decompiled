/* class_141b54fb8::vf96 @ 0x1403cff40
 * name: class_141b54fb8::vf96 (vtable); C name class_141b54fb8__vf96
 * 227 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cff92 sub_1403479f0
 *   0x1403cffcc (indirect)
 *   0x1403cffec (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 96, overrides class_141a8bc00::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i32@rax class_141b54fb8__vf96(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cff40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cff40_1) == 12, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cff40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cff40_32) == 120, "");

// 0x1403cff40 class_141b54fb8__vf96 (227 bytes)
// likely: the result (heuristic)
int32_t class_141b54fb8__vf96(struct class_141b54fb8 *this, struct s_1403cff40_1 *a2, uint32_t a3)
{
    int32_t v1, v7;
    struct s_1403cff40_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;

    v1 = a2->f0x8_32;
    if (v1 < 1 || (int8_t)a3 > -1) {
        return v1 > 0;
    }
    v2 = (struct s_1403cff40_32 *)this->f0xc8_64;
    if (v2 == NULL) {
        v3 = (uint32_t)this->vt->vf100(this) /* likely */;
        return v3;
    }
    v4 = v2->f0x50_64;
    if (v4 != sub_1403479f0()) {
        v3 = (uint32_t)this->vt->vf100(this) /* likely */;
        return v3;
    }
    v5 = a2->f0x0_64;
    if ((int32_t)a2->f0x8_32 < 1) {
        return 0;
    }
    v6 = 0;
    for (;;) {
        if ((uint32_t)VCALL(v2, 96)(v2, (int32_t)(v6 * *(uint32_u *)(this->f0xc8_64 + 116)) + v5, a3) /* likely */ != 0) break;
        v7 = v6 + 1;
        if (v7 >= (int32_t)a2->f0x8_32) {
            return 0;
        }
        v6 = v7;
    }
    return 1;
}
