/* class_141e2d898::vf2 @ 0x140d86ff0
 * name: class_141e2d898::vf2 (vtable); C name class_141e2d898__vf2
 * 197 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8706b (indirect)
 *   0x140d8707b sub_140d744b0
 *   0x140d8708f sub_140d889c0
 *   0x140d870a4 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f0c0 g_14250f0c0 write 4
 *   0x14250f728 g_14250f728 read 8
 * class: class_141e2d898 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d898 vtable_141e2d898 [code]
 * interface:
 *   signature: void class_141e2d898__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d898; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140d86ff0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86ff0_1) == 16, "");

struct s_140d86ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86ff0_32) == 8, "");

struct s_140d744b0_2; /* likely: accessed elsewhere (types.h) */

struct s_140d744b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d86ff0 class_141e2d898__vf2 (197 bytes)
// likely: that there is no result (heuristic)
void class_141e2d898__vf2(struct class_141e2d898 *this, struct s_140d86ff0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140d86ff0_32 *v2;
    uint64_t v3;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint64_u *)shadow_2 = a3;
    *(ptr_u *)shadow_2 = &local_18;
    local_18 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v1 = a2->f0x8_32;
    *(uint32_u *)local_10 = v1;
    *(uint32_u *)&local_10[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    shadow_0 = (uint64_t)&local_18;
    *(uint32_u *)&g_14250f0c0 = 0;
    v2 = (struct s_140d86ff0_32 *)this->f0x8_64;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        sub_140d744b0(v2, this->f0x10_64, this->f0x18_64);
        sub_140d889c0(this->f0x8_64, this->f0x10_64, this->f0x18_64, 8);
    } else {
        *(uint32_u *)shadow_2 = 1;
        VCALL(v2, 69)(v2, *(uint64_u *)&g_14250f728, (void *)v2 + 648, shadow_2, 0) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
