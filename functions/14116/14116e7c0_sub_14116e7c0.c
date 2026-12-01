/* sub_14116e7c0 @ 0x14116e7c0
 * 285 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116e800 sub_14116d780
 *   0x14116e84a memmove (import)
 *   0x14116e8a8 memmove (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14116e7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116e7c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116e7c0_0) == 4, "");

// 0x14116e7c0 sub_14116e7c0 (285 bytes)
// likely: the result (heuristic)
uint64_t sub_14116e7c0(struct s_14116e7c0_0 *a1, int64_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    int64_t v3, v4, v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 > 4100) {
        return a2;
    }
    v1 = a1->f0x0_8;
    sub_14116d780(a1, (void *)a1 + a2, &shadow_1, 0x20000);
    v2 = (uint32_t)v1 >> 4;
    if (v2 != 0) {
        v3 = a2 - 5;
        if (v3 <= 1023) {
            v4 = shadow_1 - v3 - 1;
            if (v4 <= 1023) {
                a1->f0x0_32 = bswap32((((((v2 | 0xfffffff8) << 10) | (uint32_t)v4) << 10) | (uint32_t)v3) << 8);
                memmove((void *)a1 + 3, (void *)a1 + 5, v3) /* likely */;
                *(float_u *)a3 = *(float_u *)a3 - 2.0f;
                a2 = a2 - 2;
                return a2;
            }
        }
    } else {
        v5 = shadow_1;
        if (v5 <= 4095) {
            a1->f0x0_16 = bswap16((uint16_t)v5 | 0x8000);
            memmove((void *)a1 + 2, (void *)a1 + 3, v5) /* likely */;
            *(float_u *)a3 = *(float_u *)a3 - 1.0f;
            a2 = v5 + 2;
            return a2;
        }
    }
    return a2;
}
