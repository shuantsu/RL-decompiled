/* sub_141578a70 @ 0x141578a70
 * 198 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141578a90 sub_141577b20
 *   0x141578ab1 sub_141622590
 *   0x141578aca sub_141576ad0
 *   0x141578ad2 sub_141575f40
 *   0x141578afe sub_141549ef0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141578a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_141578a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578a70_0) == 104, "");

// 0x141578a70 sub_141578a70 (198 bytes)
// likely: that there is no result (heuristic)
void sub_141578a70(struct s_141578a70_0 *a1, uint64_t a2, struct s_141576ad0_1 *a3)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 >= a1->f0x0_64) {
        sub_141577b20(a1, a2 + 1);
        a2 = shadow_1;
    }
    v1 = a1->f0x40_64;
    if (a2 < v1) {
        sub_141622590((a2 << 5) + a1->f0x38_64, a3);
        return;
    }
    if (a2 == v1) {
        sub_141576ad0((void *)a1 + 56, a3);
        sub_141575f40(a1);
        return;
    }
    v2 = (void *)a1->f0x60_64;
    local_18 = (uint64_t)&shadow_1;
    local_10 = (uint64_t)a3;
    sub_141549ef0((void *)a1 + 88, v2, &local_18);
    v3 = shadow_1;
    if (v3 < a1->f0x8_64) {
        a1->f0x8_64 = v3;
    } else {
        v4 = (void *)a1->f0x58_64;
        if (v4 != NULL && *(uint64_u *)v4 == 1) {
            a1->f0x8_64 = v3;
        }
    }
    if (v3 > a1->f0x10_64) {
        a1->f0x10_64 = v3;
    }
    return;
}
