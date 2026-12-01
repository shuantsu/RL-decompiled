/* sub_14187f3f0 @ 0x14187f3f0
 * 73 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f427 sub_14177bf50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14187f3f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14187f3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f3f0_1) == 424, "");

// 0x14187f3f0 sub_14187f3f0 (73 bytes)
// likely: the result (heuristic)
int32_t sub_14187f3f0(void *a1, struct s_14187f3f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x1a4_32;
    v2 = v1 >> 4;
    if (((uint8_t)(v1 >> 4) & 1) == 0) {
        return v2;
    }
    if (a3 == 0) {
        v3 = v1 & 0xffffffbf;
    } else {
        v3 = v1 & 0xffffffdf;
    }
    a2->f0x1a4_32 = v3;
    if (((uint8_t)v3 & 0x60) == 0) {
        v2 = sub_14177bf50(a1 + 16, a2);
        a2->f0x1a4_32 = a2->f0x1a4_32 & 0xffffffef;
    }
    return v2;
}
