/* sub_141452de0 @ 0x141452de0
 * 172 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141452e0e sub_1414525c0
 *   0x141452e45 sub_1414532f0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141452de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141452de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452de0_0) == 64, "");

struct s_141452de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452de0_32) == 12, "");

struct s_141452de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452de0_33) == 32, "");

// 0x141452de0 sub_141452de0 (172 bytes)
// likely: the result (heuristic)
int8_t sub_141452de0(struct s_141452de0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141452de0_32 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    int64_t v4;
    struct s_141452de0_33 *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1414525c0(a1, &local_18, a4, &shadow_1);
    v1 = (struct s_141452de0_32 *)local_18;
    v2 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = local_10;
        if (v4 < 0 || v4 >= (int32_t)v1->f0x8_32) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v1->f0x0_64 + (v4 << 3));
            v6 = sub_1414532f0(v5, shadow_1);
            v3 = v5->f0x18_64;
            v2 = 1;
            if (v6 != 0) goto L_b5;
        }
    }
    v6 = a1->f0x38_64;
L_b5:
    if (v3 == 0) {
        v3 = a1->f0x30_64;
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = v6;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v3;
    }
    return v2;
}
