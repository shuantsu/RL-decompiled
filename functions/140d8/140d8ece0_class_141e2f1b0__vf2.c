/* class_141e2f1b0::vf2 @ 0x140d8ece0
 * name: class_141e2f1b0::vf2 (vtable); C name class_141e2f1b0__vf2
 * 68 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8ed1a sub_140d89d00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e2f1b0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f1b0 vtable_141e2f1b0 [code]
 * interface:
 *   signature: void class_141e2f1b0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8ece0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d8ece0_1) == 16, "");

struct class_141e2f1b0; /* likely: a class, its layout is in types.h */

// 0x140d8ece0 class_141e2f1b0__vf2 (68 bytes)
// likely: that there is no result (heuristic)
void class_141e2f1b0__vf2(struct class_141e2f1b0 *this, struct s_140d8ece0_1 *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a3;
    shadow_0 = (uint64_t)&local_18;
    local_18 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    local_10 = a2->f0x8_32;
    local_c = a2->f0xc_32;
    a2->f0x8_64 = 0;
    sub_140d89d00((void *)this + 8, &local_18, v1) /* likely */;
    return;
}
