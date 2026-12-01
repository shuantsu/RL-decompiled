/* sub_1402edbc0 @ 0x1402edbc0
 * 165 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402edbd8 sub_1402f5e60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402edbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402edbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edbc0_0) == 252, "");

// 0x1402edbc0 sub_1402edbc0 (165 bytes)
// likely: the result (heuristic)
void *sub_1402edbc0(struct s_1402edbc0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    int32_t v2, v6;
    uint32_t v4, v8;
    void *v5, *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)sub_1402f5e60(shadow_0, a3);
    v2 = a1->f0xf8_32;
    if (v2 == 0) {
        *(uint32_u *)a2 = 1;
        return a2;
    }
    v3 = a1->f0xf0_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 232 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2));
    if (v4 == -1) {
        *(uint32_u *)a2 = 1;
        return a2;
    }
    v5 = (void *)a1->f0xb0_64;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 20;
        if (*(uint64_u *)v7 == v1) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            *(uint32_u *)a2 = 1;
            return a2;
        }
        v6 = v8;
    }
    if (v7 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)(v7 + 8);
        return a2;
    }
    *(uint32_u *)a2 = 1;
    return a2;
}
