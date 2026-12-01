/* sub_14072e9f0 @ 0x14072e9f0
 * 316 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072ea3b memmove (import)
 *   0x14072ea4f sub_1402d7bd0
 *   0x14072ea72 sub_140324c10
 *   0x14072ea87 sub_14036d810
 *   0x14072eab9 memmove (import)
 *   0x14072ead6 sub_1402d7bd0
 *   0x14072eb05 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072e9f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e9f0_0) == 160, "");

// 0x14072e9f0 sub_14072e9f0 (316 bytes)
// likely: that there is no result (heuristic)
void sub_14072e9f0(struct s_14072e9f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v8, v9, v10;
    uint32_t v3;
    int32_t v4, v5, v7;

    v1 = (int32_t)a2;
    v2 = (int32_t)(a2 + 1);
    v3 = ~(uint32_t)a2;
    v4 = a1->f0x70_32 + v3;
    if (v4 != 0) {
        memmove(v1 * 28 + a1->f0x68_64, v2 * 28 + a1->f0x68_64, (int64_t)v4 * 28) /* likely */;
    }
    a1->f0x70_32 = a1->f0x70_32 - 1;
    v5 = (uint32_t)sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 28);
    if ((uint32_t)v5 != a1->f0x74_32) {
        a1->f0x74_32 = v5;
        v6 = a1->f0x68_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x68_64 = sub_140324c10(v6, (uint32_t)(v5 * 28), 8) /* likely */;
        }
    }
    sub_14036d810((void *)a1 + 104, a1->f0x80_32);
    v7 = a1->f0x98_32 + v3;
    if (v7 != 0) {
        v8 = a1->f0x90_64;
        memmove(v8 + v1 * 12, v8 + v2 * 12, (int64_t)v7 * 12) /* likely */;
    }
    a1->f0x98_32 = a1->f0x98_32 - 1;
    v9 = sub_1402d7bd0(a1->f0x98_32, a1->f0x9c_32, 12);
    if ((uint32_t)v9 != a1->f0x9c_32) {
        a1->f0x9c_32 = v9;
        v10 = a1->f0x90_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x90_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 2, 8) /* likely */;
        }
    }
    return;
}
