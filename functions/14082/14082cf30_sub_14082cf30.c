/* sub_14082cf30 @ 0x14082cf30
 * 185 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082cf61 sub_14094d1d0
 *   0x14082cf74 sub_14094d1d0
 *   0x14082cf95 sub_14094ec20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424febb4 g_1424febb4 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14082cf30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082cf30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082cf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14082cf30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cf30_0) == 72, "");

struct s_14082cf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cf30_32) == 1900, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ec20_0; /* likely: accessed elsewhere (types.h) */

struct s_14082cf30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14082cf30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cf30_33) == 128, "");

struct s_14082cf30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cf30_34) == 1172, "");

// 0x14082cf30 sub_14082cf30 (185 bytes)
// likely: the result (heuristic)
int32_t sub_14082cf30(struct s_14082cf30_0 *a1)
{
    struct s_14094d1d0_0 *v1;
    struct s_14094ec20_0 *v2;
    struct s_14082cf30_33 *v3;
    uint32_t v4;
    struct s_14082cf30_34 *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424febb4 != 0) {
        return 1;
    }
    if (*(uint32_u *)(a1->f0x40_64 + 1896) == 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if (sub_14094d1d0(v1, 0) != 0) {
            v2 = (struct s_14094ec20_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            shadow_1 = (uint64_t)&local_18;
            local_18 = 0;
            local_10 = 0;
            if ((uint32_t)sub_14094ec20(v2, &local_18) != 0) {
                return 1;
            }
        }
    }
    v3 = *(ptr_u *)*(uint64_u *)(a1->f0x40_64 + 1888);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14082cf30_34 *)v3->f0x78_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (v5->f0x490_32 & 0x20000) != 0;
        }
    }
    return v4;
}
