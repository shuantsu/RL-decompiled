/* class_141e2d838::vf2 @ 0x140d86b50
 * name: class_141e2d838::vf2 (vtable); C name class_141e2d838__vf2
 * 151 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86b9c sub_140d7fa50
 *   0x140d86bad sub_140d744b0
 *   0x140d86bc1 sub_140d88150
 *   0x140d86bd6 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2d838 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d838 vtable_141e2d838 [code]
 * interface:
 *   signature: void class_141e2d838__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d838; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140d86b50_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d86b50_1) == 16, "");

struct s_140d744b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d744b0_2; /* likely: accessed elsewhere (types.h) */

struct s_140d744b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86b50 class_141e2d838__vf2 (151 bytes)
// likely: that there is no result (heuristic)
void class_141e2d838__vf2(struct class_141e2d838 *this, struct s_140d86b50_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_2 = (uint64_t)&local_18;
    local_18 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    *(uint32_u *)local_10 = a2->f0x8_32;
    *(uint32_u *)&local_10[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    shadow_2 = (uint64_t)&local_18;
    sub_140d7fa50(this->f0x8_64, this->f0x10_64, 0);
    sub_140d744b0(this->f0x8_64, this->f0x10_64, this->f0x18_64);
    sub_140d88150(this->f0x8_64, this->f0x10_64, this->f0x18_64, 6);
    *(uint64_u *)local_10 = 0;
    v1 = local_18;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
