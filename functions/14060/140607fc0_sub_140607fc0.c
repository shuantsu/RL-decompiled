/* sub_140607fc0 @ 0x140607fc0
 * 193 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140607fe5 sub_140628a50
 *   0x140608013 sub_1403a7600
 *   0x14060801e (indirect)
 *   0x140608059 sub_140607fc0
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140607fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140607fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140607fc0_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607fc0_1) == 116, "");

struct s_1403a7600_0; /* likely: accessed elsewhere (types.h) */

struct s_140607fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140607fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607fc0_32) == 136, "");

// 0x140607fc0 sub_140607fc0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_140607fc0(void *a1, struct s_140607fc0_1 *a2, struct s_1403a7600_0 *a3)
{
    uint64_t v1, v3;
    struct s_140607fc0_32 *v2;
    int64_t v4;
    uint32_t v5;
    int32_t v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    v1 = sub_140628a50();
    if (v1 == 0) {
        sub_1403a7600(a3, &shadow_1);
    } else {
        v2 = (struct s_140607fc0_32 *)a2->f0x50_64;
        if (v2 != NULL) {
            while ((uint64_t)v2 != v1) {
                v2 = (struct s_140607fc0_32 *)v2->f0x80_64;
                if (v2 == NULL) goto L_b7;
            }
            sub_1403a7600(a3, &shadow_1);
        }
    }
L_b7:
    v3 = VCALL(a2, 86)(a2) /* likely */;
    if ((int32_t)a2->f0x70_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    while (v4 < (int32_t)v3 || (uint32_t)v3 == -1) {
        sub_140607fc0(a1, *(uint64_u *)(a2->f0x68_64 + (v4 << 3)), a3) /* likely */;
        v6 = v5 + 1;
        if (v6 >= (int32_t)a2->f0x70_32) break;
        v4 = v4 + 1;
        v5 = v6;
    }
    return;
}
