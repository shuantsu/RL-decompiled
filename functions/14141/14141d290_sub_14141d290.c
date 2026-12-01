/* sub_14141d290 @ 0x14141d290
 * 139 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141d2e5 sub_14141d320
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14141d290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141d290_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[32];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141d290_0) == 92, "");

// 0x14141d290 sub_14141d290 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14141d290(struct s_14141d290_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x58_32;
    if (a1->f0x10_64 - v1 > 2) {
        v2 = a1->f0x10_32 - v1;
        v3 = a1->f0x38_64 >> 2;
        *(uint32_u *)shadow_0 = v1;
        *(uint32_u *)&shadow_0[4] = v2;
        if (v3 >= a1->f0x40_64) {
            sub_14141d320((void *)a1 + 48, v3);
        }
        *(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + (v3 << 3)) + ((uint64_t)(a1->f0x38_32 & 3) << 3)) = *(uint64_u *)shadow_0;
        a1->f0x38_64 = a1->f0x38_64 + 1;
        a1->f0x58_32 = a1->f0x10_32;
    } else if (v1 < a1->f0x10_64) {
        a1->f0x10_64 = v1;
        return;
    }
    return;
}
