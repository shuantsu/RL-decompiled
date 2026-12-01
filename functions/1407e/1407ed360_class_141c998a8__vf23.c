/* class_141c998a8::vf23 @ 0x1407ed360
 * name: class_141c998a8::vf23 (vtable); C name class_141c998a8__vf23
 * 186 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ed370 class_141c997a8::vf23
 *   0x1407ed38c sub_1407a0390
 *   0x1407ed39b sub_1407a0390
 *   0x1407ed3df (indirect)
 *   0x1407ed409 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c998a8 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: i64@rax class_141c998a8__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ed360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed360_1) == 84, "");

struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1407ed360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed360_32) == 760, "");

// 0x1407ed360 class_141c998a8__vf23 (186 bytes)
// likely: the result (heuristic)
struct s_1407ed360_1 *class_141c998a8__vf23(struct class_141c998a8 *this, struct s_1407ed360_1 *a2)
{
    struct s_1407ed360_32 *v1;
    void *v2;
    int32_t v3, v4;

    class_141c997a8__vf23((struct class_141c997a8 *)this, a2);
    if (*(uint32_u *)(this->f0x8_64 + 756) >= 4) {
        sub_1407a0390(a2, (void *)this + 144);
        sub_1407a0390(a2, (void *)this + 184);
    }
    v1 = (struct s_1407ed360_32 *)this->f0x8_64;
    if (v1 == NULL || v1->f0x2f4_32 < 31) {
        return a2;
    }
    if (a2->f0x50_32 != 0) {
        v2 = (void *)this + 225;
        v3 = 1;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
        return a2;
    }
    VCALL(a2, 1)(a2, (void *)this + 224, 2) /* likely */;
    return a2;
}
