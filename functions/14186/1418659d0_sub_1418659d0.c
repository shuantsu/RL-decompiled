/* sub_1418659d0 @ 0x1418659d0
 * 242 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418659f3 sub_1418f51a0
 *   0x141865a53 (indirect)
 *   0x141865a7a sub_1418659d0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418659d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f4ca0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418659d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[56];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418659d0_1) == 520, "");

struct s_1418f4ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418659d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1418659d0_32 * */
    uint64_t f0x50_64; /* struct s_1418659d0_32 * */
    uint8_t _pad_0x58[264];
    uint64_t f0x160_64; /* struct s_1418659d0_33 * */
    uint64_t f0x168_64; /* struct s_1418659d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418659d0_32) == 368, "");

struct s_1418659d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[436];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418659d0_33) == 448, "");

// 0x1418659d0 sub_1418659d0 (242 bytes)
// likely: the result (heuristic)
uint64_t sub_1418659d0(struct s_1418f4ca0_1 *a1, struct s_1418659d0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7;
    struct s_1418659d0_32 *v5;
    struct s_1418659d0_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    a2->f0x1bc_32 = a2->f0x1bc_32 | 0x10;
    v1 = sub_1418f51a0(a1, a2, a3, a4) /* likely */;
    local_30 = a2->f0x1f8_64;
    v2 = a2->f0x200_64;
    local_38 = v1;
    local_28 = v2;
    shadow_1 = (uint64_t)&local_30;
    v3 = (uint64_t)&local_30;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b16;
        do {
            if (v5 != a3) {
                v6 = (struct s_1418659d0_33 *)v5->f0x160_64;
                if ((void *)a2 == v6) {
                    v6 = (struct s_1418659d0_33 *)v5->f0x168_64;
                }
                if (v6 != NULL) {
                    if ((int8_t)VCALL(v6, 30)(v6) /* likely */ >= 0 && ((uint8_t)(v6->f0x1bc_32 >> 4) & 1) == 0) {
                        sub_1418659d0(local_38, v6, v5, shadow_3) /* likely */;
                    }
                }
                a3 = (void *)shadow_2;
            }
            if (v4 != 0) {
                v5 = (struct s_1418659d0_32 *)v5->f0x50_64;
            } else {
                v5 = (struct s_1418659d0_32 *)v5->f0x48_64;
            }
        } while (v5 != NULL);
        v3 = shadow_1;
    continue_b16:
        v3 = v3 + 8;
        v7 = v4 + 1;
        shadow_1 = v3;
        v4 = v7;
    } while (v4 < 2);
    return local_38;
}
