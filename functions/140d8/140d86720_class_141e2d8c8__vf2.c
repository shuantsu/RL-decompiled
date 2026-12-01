/* class_141e2d8c8::vf2 @ 0x140d86720
 * name: class_141e2d8c8::vf2 (vtable); C name class_141e2d8c8__vf2
 * 148 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86793 (indirect)
 *   0x140d867a8 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f0c4 g_14250f0c4 write 4
 *   0x14250f728 g_14250f728 read 8
 * class: class_141e2d8c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d8c8 vtable_141e2d8c8 [code]
 * interface:
 *   signature: void class_141e2d8c8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d8c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140d86720_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d86720_1) == 16, "");

// 0x140d86720 class_141e2d8c8__vf2 (148 bytes)
// likely: that there is no result (heuristic)
void class_141e2d8c8__vf2(struct class_141e2d8c8 *this, struct s_140d86720_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint64_u *)shadow_2 = a3;
    *(ptr_u *)shadow_2 = &local_18;
    v1 = a2->f0x0_64;
    local_18 = v1;
    a2->f0x0_64 = 0;
    v2 = a2->f0x8_32;
    *(uint32_u *)local_10 = v2;
    *(uint32_u *)&local_10[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    shadow_1 = (uint64_t)&local_18;
    *(uint32_u *)&g_14250f0c4 = 0;
    if ((v2 == 0 ? 0 : v2 - 1) == 0) {
        v3 = (void *)this->f0x8_64;
        *(uint32_u *)shadow_2 = 0;
        VCALL(v3, 69)(v3, *(uint64_u *)&g_14250f728, v3 + 648, shadow_2, 0) /* likely */;
        v1 = local_18;
    }
    *(uint64_u *)local_10 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
