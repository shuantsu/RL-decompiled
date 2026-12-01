/* sub_140af1840 @ 0x140af1840
 * 158 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af187a sub_140324960
 *   0x140af1896 memcpy (import)
 *   0x140af189e sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140af1840(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af1840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1840_0) == 12, "");

// 0x140af1840 sub_140af1840 (158 bytes)
// likely: the result (heuristic)
struct s_140af1840_0 *sub_140af1840(struct s_140af1840_0 *a1, uint16_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (a2 != 0) {
        v1 = a2 << 1;
        v2 = (void *)sub_140324960(((uint64_t)v1 << 3) + 8, 8) /* likely */;
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            memcpy(v2, v3, (uint64_t)a1->f0x8_16 << 3) /* likely */;
            sub_140324820(a1->f0x0_64) /* likely */;
        }
        a1->f0xa_16 = v1;
        a1->f0x0_64 = (uint64_t)v2;
    } else {
        v2 = NULL;
    }
    a1->f0x8_16 = 0;
    *(uint32_u *)&shadow_0[4] = 0;
    *(uint32_u *)shadow_0 = 0xffffffff;
    *(uint64_u *)v2 = *(uint64_u *)shadow_0;
    a1->f0x8_16 = a1->f0x8_16 + 1;
    return a1;
}
