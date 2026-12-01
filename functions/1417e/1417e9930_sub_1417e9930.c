/* sub_1417e9930 @ 0x1417e9930
 * 102 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e9953 sub_14177bf50
 *   0x1417e9984 sub_14177bf50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417e9930(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e9930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9930_1) == 424, "");

// 0x1417e9930 sub_1417e9930 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1417e9930(void *a1, struct s_1417e9930_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a2->f0x1a4_32;
    v2 = v1 >> 1;
    if (((uint8_t)(v1 >> 1) & 1) == 0) {
        return v2;
    }
    if (a4 != 0) {
        v3 = sub_14177bf50(a1 + 40, a2);
        a2->f0x1a4_32 = a2->f0x1a4_32 & 0xfffffff1;
        return v3;
    }
    if (a3 == 0) {
        v4 = v1 & 0xfffffff7;
    } else {
        v4 = v1 & 0xfffffffb;
    }
    a2->f0x1a4_32 = v4;
    if (((uint8_t)v4 & 0xc) == 0) {
        v2 = sub_14177bf50(a1 + 40, a2);
        a2->f0x1a4_32 = a2->f0x1a4_32 & 0xfffffffd;
    }
    return v2;
}
