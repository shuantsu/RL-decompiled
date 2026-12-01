/* sub_140e53ed0 @ 0x140e53ed0
 * 215 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e53f3b memmove (import)
 *   0x140e53f58 sub_1402d7bd0
 *   0x140e53f86 sub_140324c10
 * tail calls:
 *   sub_140e55090
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e53ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e53ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53ed0_0) == 712, "");

// 0x140e53ed0 sub_140e53ed0 (215 bytes)
// likely: the result (heuristic)
int32_t sub_140e53ed0(struct s_140e53ed0_0 *a1, uint64_t a2)
{
    int32_t v1, v5, v6, v7;
    void *v2, *v3;
    uint64_t v4, v8;

    v1 = a1->f0x2c0_32;
    if (v1 < 1) {
        return sub_140e55090(a1, a2);
    }
    v2 = (void *)a1->f0x2b8_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)v3 != a2) {
        v5 = (uint32_t)v4 + 1;
        if (v5 >= v1) {
            return sub_140e55090(a1, a2);
        }
        v3 = v3 + 16;
        v4 = (uint32_t)v5;
    }
    v6 = ~(uint32_t)v4 + v1;
    if (v6 != 0) {
        memmove(v2 + ((int64_t)(int32_t)v4 << 4), v2 + ((int64_t)(int32_t)(v4 + 1) << 4), (int64_t)v6 << 4, v4) /* likely */;
    }
    a1->f0x2c0_32 = a1->f0x2c0_32 - 1;
    v7 = (uint32_t)sub_1402d7bd0(a1->f0x2c0_32, a1->f0x2c4_32, 16);
    if ((uint32_t)v7 != a1->f0x2c4_32) {
        a1->f0x2c4_32 = v7;
        v8 = a1->f0x2b8_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x2b8_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
        }
    }
    return sub_140e55090(a1, a2);
}
