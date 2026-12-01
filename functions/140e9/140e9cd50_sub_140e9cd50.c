/* sub_140e9cd50 @ 0x140e9cd50
 * 356 bytes, 16 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9cd7e sub_140f47440
 *   0x140e9cdc9 sub_140f7ce70
 *   0x140e9cdfb sub_140f7ce70
 *   0x140e9ce16 sub_140f7dca0
 *   0x140e9ce69 sub_140f7ce70
 *   0x140e9ce89 sub_140f7dca0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9cd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9cd50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[6];
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cd50_0) == 80, "");

// 0x140e9cd50 sub_140e9cd50 (356 bytes)
// likely: the result (heuristic)
void *sub_140e9cd50(struct s_140e9cd50_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    sub_140f47440(a1, a4, 4);
    v1 = a4;
    while (v1 != 0) {
        v2 = *(uint32_u *)(a3 + (v1 << 2) - 4);
        if (a1->f0x48_64 <= 3) {
            a1->f0x48_64 = 4;
        }
        sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) & 3);
        v3 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
        if (a1->f0x48_64 <= 3) {
            a1->f0x48_64 = 4;
        }
        sub_140f7ce70(a1, (uint32_t)-(uint64_t)v3 & 3);
        if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
            sub_140f7dca0(a1, 4);
        }
        a1->f0x30_64 = a1->f0x30_64 - 4;
        *(uint32_u *)a1->f0x30_64 = v3 - v2 + 4;
        v1 = v1 - 1;
    }
    v4 = a1->f0x48_64;
    a1->f0x46_8 = 0;
    if (v4 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
        sub_140f7dca0(a1, 4);
    }
    a1->f0x30_64 = a1->f0x30_64 - 4;
    *(uint32_u *)a1->f0x30_64 = a4;
    *(uint32_u *)a2 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    return a2;
}
