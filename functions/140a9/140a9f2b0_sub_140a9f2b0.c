/* sub_140a9f2b0 @ 0x140a9f2b0
 * 223 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9f2e2 sub_1402d7bd0
 *   0x140a9f327 sub_140390380
 *   0x140a9f36a memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: i64@rax sub_140a9f2b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9f2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f2b0_1) == 16, "");

// 0x140a9f2b0 sub_140a9f2b0 (223 bytes)
// likely: the result (heuristic)
void *sub_140a9f2b0(uint64_t a1, struct s_140a9f2b0_1 *a2)
{
    int32_t v1, v2, v3, v6;
    uint64_t v4, v5, v7, v8;

    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 <= v3) {
        return (void *)(a2->f0x0_64 + (int64_t)v1 * 24);
    }
    v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 24);
    a2->f0xc_32 = v4;
    v5 = a2->f0x0_64;
    if ((int32_t)v4 < 1) {
        return (void *)(a2->f0x0_64 + (int64_t)v1 * 24);
    }
    v6 = (uint32_t)(v4 * 3) << 3;
    v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
    v8 = v6 + v7;
    if (v8 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, (uint32_t)(v6 + 8));
        v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
        v8 = v7 + v6;
    }
    *(uint64_u *)&g_1424f6930 = v8;
    a2->f0x0_64 = v7;
    if (v5 != 0 && v1 >= 1) {
        memcpy(v7, v5, (int64_t)(int32_t)(((int32_t)v4 <= v1 ? (uint32_t)v4 : (uint32_t)v1) * 24)) /* likely */;
    }
    return (void *)(a2->f0x0_64 + (int64_t)v1 * 24);
}
