/* sub_1416da5e0 @ 0x1416da5e0
 * 269 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da602 sub_1416ef210
 *   0x1416da651 sub_1416daec0
 *   0x1416da687 sub_1416f0cc0
 *   0x1416da6af sub_1416da160
 *   0x1416da6c9 sub_1416da0a0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416da5e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416da5e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416da5e0_32 * */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[144];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[192];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da5e0_0) == 377, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416da5e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da5e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da5e0_32) == 8, "");

struct s_1416da5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1416da160_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da5e0_33) == 56, "");

struct s_1416da160_2; /* likely: accessed elsewhere (types.h) */

// 0x1416da5e0 sub_1416da5e0 (269 bytes)
// likely: the result (heuristic)
int32_t sub_1416da5e0(struct s_1416da5e0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_1416da5e0_32 *v3;
    int32_t v4;
    uint64_t v5, v6, v7;
    struct s_1416da5e0_33 *v8;
    struct s_1416da160_2 *v9;
    uint128_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint128_u *)sub_1416ef210(&local_28);
    if (a1 == NULL || a1->f0x0_32 != 0xbab1e) {
        v2 = 1;
    } else if (a1->f0x178_8 == 0) {
        v3 = (struct s_1416da5e0_32 *)a1->f0x8_64;
        v4 = 0;
        while (v3 != NULL) {
            local_28 = v1;
            v5 = sub_1416daec0(a1, &local_28, v3);
            v3 = (struct s_1416da5e0_32 *)v3->f0x0_64;
            v4 = (uint32_t)v5 != 0 ? (uint32_t)v5 : (uint32_t)v4;
        }
        do {
            v6 = a1->f0xb0_64;
            local_28 = v1;
            v7 = sub_1416f0cc0(&local_28, v6, &shadow_0);
            v8 = (struct s_1416da5e0_33 *)shadow_0;
            a1->f0xb0_64 = v7;
            if (v8 == NULL) break;
            v9 = (struct s_1416da160_2 *)v8->f0x30_64;
            local_28 = v1;
            sub_1416da160(&local_28, a1, v9);
        } while (shadow_0 != 0);
        *(uint32_u *)a2 = a1->f0x1c_32;
        if (v4 <= 0) {
            sub_1416da0a0(a1);
        }
        v2 = v4;
    } else {
        v2 = 8;
    }
    return v2;
}
