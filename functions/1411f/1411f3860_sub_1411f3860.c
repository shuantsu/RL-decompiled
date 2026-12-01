/* sub_1411f3860 @ 0x1411f3860
 * source (likely, from 1 reporter call): crypto\evp\evp_lib.c:73
 * 280 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3870 __chkstk
 *   0x1411f38e9 sub_141215380
 *   0x1411f3919 sub_14124af00
 *   0x1411f392c sub_1411f30c0
 *   0x1411f394c sub_141246bc0
 *   0x1411f395a sub_1412483c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 *   0x141f80d40 "assertion failed: j <= sizeof(c->iv)"
 *   0x141f80e14 "iv"
 * interface:
 *   signature: i32@rax sub_1411f3860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124af00_0 * */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3860_0) == 168, "");

struct s_1411f3860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3860_32) == 40, "");

struct s_14124af00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f3860 sub_1411f3860 (280 bytes)
// likely: the result (heuristic)
int32_t sub_1411f3860(struct s_1411f3860_0 *a1, struct s_14121eee0_0 *a2)
{
    uint64_t v1, v3, v5, v7;
    struct s_1411f3860_32 *v2;
    struct s_14124af00_0 *v4;
    void *v6;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        v1 = 0;
    } else {
        *(uint64_u *)local_58 = 0;
        shadow_1 = (uint64_t)a1 + 24;
        *(uint32_u *)&local_58[8] = 0;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        v2 = (struct s_1411f3860_32 *)sub_141215380(local_88, "iv", &shadow_1, 16);
        v3 = a1->f0xa0_64;
        v4 = (struct s_14124af00_0 *)a1->f0x0_64;
        *(uint128_u *)local_58 = *(uint128_u *)v2;
        *(uint128_u *)local_48 = *(uint128_u *)((void *)v2 + 16);
        local_38 = v2->f0x20_64;
        v5 = sub_14124af00(v4, v3, local_58) /* likely */;
        v6 = (void *)((uint32_t)v5 != 0 ? shadow_1 : 0);
        v7 = sub_1411f30c0(a1);
        if ((uint32_t)v7 >= 17) {
            sub_141246bc0("assertion failed: j <= sizeof(c->iv)") /* likely */;
        }
        v1 = sub_1412483c0(a2, v6, (uint32_t)v7);
    }
    return v1;
}
