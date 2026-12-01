/* sub_1403a7690 @ 0x1403a7690
 * 201 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a76b7 wcslen (import)
 *   0x1403a76ef sub_140324960
 *   0x1403a7731 wcscpy_s (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142471e70 g_142471e70 read|write 4
 *   0x1424f1f28 g_1424f1f28 read|write 8
 *   0x1424f1f30 g_1424f1f30 read|write 8
 *   0x1424f1f38 g_1424f1f38 read|write 4
 * interface:
 *   signature: i64@rax sub_1403a7690(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7690_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7690_16) == 24, "");

// 0x1403a7690 sub_1403a7690 (201 bytes)
// likely: the result (heuristic)
struct s_1403a7690_16 *sub_1403a7690(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1403a7690_16 *v2;
    int32_t v3;

    v1 = wcslen() /* likely */;
    v2 = *(ptr_u *)&g_1424f1f28;
    v3 = (v1 << 1) + 26;
    if ((int64_t)(*(uint64_u *)&g_1424f1f30 - (uint64_t)v2) < v3) {
        *(uint32_u *)&g_1424f1f38 = *(uint32_u *)&g_1424f1f38 + 1;
        v2 = (struct s_1403a7690_16 *)sub_140324960(0x10000, 8) /* likely */;
        *(ptr_u *)&g_1424f1f30 = (void *)v2 + 0x10000;
    }
    *(uint32_u *)&g_142471e70 = *(uint32_u *)&g_142471e70 + v3;
    *(ptr_u *)&g_1424f1f28 = (void *)v2 + v3;
    v2->f0x0_64 = 0;
    v2->f0x8_32 = a2;
    v2->f0x10_64 = a3;
    wcscpy_s((void *)v2 + 24, (int64_t)(int32_t)v1 + 1, a1) /* likely */;
    return v2;
}
