/* sub_1413bb860 @ 0x1413bb860
 * 141 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb89c sub_141375120
 *   0x1413bb8b3 sub_1413b74a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413bb860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bb860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb860_32) == 16, "");

// 0x1413bb860 sub_1413bb860 (141 bytes)
// likely: the result (heuristic)
int8_t sub_1413bb860(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a1;
    shadow_0 = (uint64_t)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v3 = sub_141375120(v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff, 5381);
    v4 = sub_1413b74a0(a1, &shadow_0, *(uint64_u *)(*(uint64_u *)a1 + 8) & v3);
    if ((int64_t)v4 < 0) {
        return 0;
    }
    v5 = ((v4 + 1) << 5) + *(uint64_u *)a1;
    if (v5 != 0) {
        if (a3 != NULL) {
            *(uint32_u *)a3 = *(uint32_u *)(v5 + 8);
        }
        return 1;
    }
    return 0;
}
