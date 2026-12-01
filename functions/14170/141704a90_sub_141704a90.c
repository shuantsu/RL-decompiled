/* sub_141704a90 @ 0x141704a90
 * 143 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141704ad3 sub_1416fc6d0
 *   0x141704b0a sub_1416e9160
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420674a8 "NTLM handshake failure (empty type-2 message)\n"
 * interface:
 *   signature: i32@rax sub_141704a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_141704a90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704a90_2) == 112, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x141704a90 sub_141704a90 (143 bytes)
// likely: the result (heuristic)
int32_t sub_141704a90(struct s_1416e9160_0 *a1, void *a2, struct s_141704a90_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    local_18 = 0;
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 != -1 && *(uint8_t *)a2 != 61) {
        v3 = sub_1416fc6d0(a2, &shadow_3, &local_18);
        if ((uint32_t)v3 != 0) {
            return v3;
        }
        v4 = shadow_3;
        if (v4 != 0) {
            a3->f0x60_64 = v4;
            a3->f0x68_64 = local_18;
            return 0;
        }
    }
    sub_1416e9160(a1, "NTLM handshake failure (empty type-2 message)\n") /* likely */;
    return 61;
}
