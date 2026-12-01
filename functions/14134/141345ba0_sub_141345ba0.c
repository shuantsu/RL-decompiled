/* sub_141345ba0 @ 0x141345ba0
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg.c
 * contains code of (likely; no name: none is this function's alone): get_parent_reseed_count (providers\implementations\rands\drbg.c)
 * 284 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345bb0 __chkstk
 *   0x141345c00 sub_1412154e0
 *   0x141345c24 sub_141346330
 *   0x141345c2d sub_1411f1920
 *   0x141345c43 sub_1411f1a40
 *   0x141345c53 sub_1411f1b40
 *   0x141345c72 (indirect)
 *   0x141345c9a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec930 "reseed_counter"
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffdda8 "get_parent_reseed_count"
 * interface:
 *   signature: i32@rax sub_141345ba0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141345ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[128];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345ba0_0) == 220, "");

struct s_141345ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345ba0_32) == 40, "");

// 0x141345ba0 sub_141345ba0 (284 bytes)
// likely: the result (heuristic)
int32_t sub_141345ba0(struct s_141345ba0_0 *a1)
{
    uint64_t v1, v3, v4, v6;
    struct s_141345ba0_32 *v2;
    uint32_t v5, v7, v8;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x30_64;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    shadow_0 = 0;
    v2 = (struct s_141345ba0_32 *)sub_1412154e0(local_88, "reseed_counter", &shadow_0);
    local_58 = *(uint128_u *)v2;
    local_48 = *(uint128_u *)((void *)v2 + 16);
    local_38 = v2->f0x20_64;
    if ((uint32_t)sub_141346330(a1) != 0) {
        v3 = ((fn_t)a1->f0x50_64)(v1, &local_58) /* likely */;
        v4 = a1->f0x30_64;
        v5 = (uint32_t)v3 == 0 ? 0 : shadow_0;
        shadow_0 = v5;
        if (v4 != 0) {
            v6 = a1->f0x48_64;
            if (v6 != 0) {
                ((fn_t)v6)(v4, v5) /* likely */;
                return shadow_0;
            }
        }
        v7 = v5;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 117, "get_parent_reseed_count");
        sub_1411f1b40(57, 201, 0) /* likely */;
        v8 = a1->f0xd8_32;
        if (v8 != 2) {
            v7 = v8 - 2;
        } else {
            v7 = 0xffffffff;
        }
    }
    return v7;
}
