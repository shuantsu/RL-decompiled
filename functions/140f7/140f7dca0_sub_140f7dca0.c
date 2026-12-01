/* sub_140f7dca0 @ 0x140f7dca0
 * 275 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9e70, unwind sub_1419f9ea0
 * calls:
 *   0x140f7dd23 (indirect)
 *   0x140f7dd51 class_141ef03c0::vf3
 *   0x140f7dd63 (indirect)
 *   0x140f7dd81 sub_140f7bc40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef03e0 g_141ef03e0 stored
 * interface:
 *   signature: void sub_140f7dca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7dca0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7dca0_0) == 64, "");

// 0x140f7dca0 sub_140f7dca0 (275 bytes)
// likely: that there is no result (heuristic)
void sub_140f7dca0(struct s_140f7dca0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9;
    void *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = a1->f0x20_64;
    v2 = a1->f0x28_32 - a1->f0x30_32 + (uint32_t)v1;
    v3 = a1->f0x38_32 - a1->f0x28_32;
    if (v1 == 0) {
        v4 = a1->f0x10_64;
    } else {
        v4 = v1 >> 1;
    }
    v5 = a1->f0x18_64;
    v6 = ((a2 < v4 ? v4 : a2) - 1 + v5 + v1) & -v5;
    a1->f0x20_64 = v6;
    v7 = a1->f0x28_64;
    v8 = (void *)a1->f0x0_64;
    if (v7 == 0) {
        if (v8 == NULL) {
            shadow_1 = (uint64_t)&g_141ef03e0;
            shadow_0 = 2;
            v9 = sub_140f7bc40(v6) /* likely */;
        } else {
            v9 = VCALL(v8, 1)(v8, v6, v1) /* likely */;
        }
    } else if (v8 == NULL) {
        shadow_1 = (uint64_t)&g_141ef03e0;
        shadow_0 = 1;
        v9 = class_141ef03c0__vf3((struct class_141ef03c0 *)&shadow_1, v7, v1, v6, v2, v3) /* likely */;
    } else {
        v9 = VCALL(v8, 3)(v8, v7, v1, v6, v2, v3) /* likely */;
    }
    a1->f0x28_64 = v9;
    a1->f0x30_64 = a1->f0x20_64 - v2 + v9;
    a1->f0x38_64 = v9 + v3;
    return;
}
