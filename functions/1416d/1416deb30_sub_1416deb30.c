/* sub_1416deb30 @ 0x1416deb30
 * 327 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416deb6f EnterCriticalSection (import)
 *   0x1416deb7c LeaveCriticalSection (import)
 *   0x1416deb97 sub_1416f9040
 *   0x1416debac sub_1416df170
 *   0x1416debba sub_1416decd0
 *   0x1416debcd sub_1416decd0
 *   0x1416debef sub_1416ef210
 *   0x1416dec06 sub_1416ef290
 *   0x1416dec54 sub_1416d9b90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416deb30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416deb30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416d9b90_0 * */
    uint8_t _pad_0x8[1888];
    uint64_t f0x768_64;
    uint8_t _pad_0x770[8];
    uint64_t f0x778_64; /* struct s_1416deb30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416deb30_0) == 1920, "");

struct s_1416deb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1416f8a20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416deb30_32) == 96, "");

struct s_1416d9b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416deb30 sub_1416deb30 (327 bytes)
// likely: the result (heuristic)
int32_t sub_1416deb30(struct s_1416deb30_0 *a1, void *a2)
{
    struct s_1416deb30_32 *v1, *v8;
    struct s_1416d9b90_0 *v2;
    uint32_t v3, v5;
    int64_t v4, v6, v7;
    uint64_t v9;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1416deb30_32 *)a1->f0x778_64;
    v2 = (struct s_1416d9b90_0 *)a1->f0x0_64;
    *(uint64_u *)a2 = 0;
    if (v1 != NULL) {
        EnterCriticalSection(v1->f0x18_64) /* likely */;
        v3 = v1->f0x20_32;
        LeaveCriticalSection(v1->f0x18_64) /* likely */;
        if (v3 == 0) {
            local_48 = *(uint128_u *)((void *)v2 + 3968);
            local_38 = *(uint128_u *)sub_1416ef210(local_28);
            v4 = sub_1416ef290(&local_38, &local_48);
            v5 = v1->f0x8_32;
            v6 = v4 < 0 ? 0 : v4;
            if (v5 != 0) {
                if (v6 >= (int64_t)v1->f0x10_64) {
                    v1->f0x8_32 = v5 << 1;
                }
            } else {
                v1->f0x8_32 = 1;
            }
            if (v1->f0x8_32 >= 251) {
                v1->f0x8_32 = 250;
            }
            v7 = v1->f0x8_32;
            v1->f0x10_64 = v7 + v6;
            sub_1416d9b90(a1->f0x0_64, v7, 1);
        } else {
            v8 = (struct s_1416deb30_32 *)a1->f0x778_64;
            sub_1416f9040(a1, v8->f0x50_32, v8->f0x58_64);
            v8->f0x58_64 = 0;
            if (a1->f0x768_64 == 0) {
                v9 = sub_1416df170(a1);
                sub_1416decd0((void *)a1 + 1880);
                return v9;
            }
            sub_1416decd0((void *)a1 + 1880);
            *(uint64_u *)a2 = a1->f0x768_64;
        }
        return 0;
    }
    return (uint64_t)v1 + 6;
}
