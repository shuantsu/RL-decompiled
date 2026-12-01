/* get_parent_strength @ 0x141345cc0
 * name: get_parent_strength (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\rands\drbg.c:91-97
 * name from strings (likely, unique): "get_parent_strength" in providers\implementations\rands\drbg.c:91-97
 * 405 bytes, 10 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345ccb __chkstk
 *   0x141345d1e sub_1411f1920
 *   0x141345d36 sub_1411f1a40
 *   0x141345d47 sub_1411f1b40
 *   0x141345d6e sub_1412154e0
 *   0x141345d92 sub_141346330
 *   0x141345d9b sub_1411f1920
 *   0x141345db3 sub_1411f1a40
 *   0x141345dc4 sub_1411f1b40
 *   0x141345de4 (indirect)
 *   0x141345dfb (indirect)
 *   0x141345e01 sub_1411f1920
 *   0x141345e17 sub_1411f1a40
 *   0x141345e27 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e788 "strength"
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffdd90 "get_parent_strength"
 * interface:
 *   signature: i32@rax get_parent_strength(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141345cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345cc0_0) == 88, "");

struct s_141345cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345cc0_32) == 40, "");

// 0x141345cc0 get_parent_strength (405 bytes)
// likely: the result (heuristic)
int32_t get_parent_strength(struct s_141345cc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_141345cc0_32 *v2;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = a1->f0x30_64;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (a1->f0x50_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 91, "get_parent_strength");
        sub_1411f1b40(57, 199, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_141345cc0_32 *)sub_1412154e0(local_88, "strength", a2);
    *(uint128_u *)local_58 = *(uint128_u *)v2;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)v2 + 16);
    local_38 = v2->f0x20_64;
    if ((uint32_t)sub_141346330(a1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 97, "get_parent_strength");
        sub_1411f1b40(57, 201, 0) /* likely */;
        return 0;
    }
    v3 = ((fn_t)a1->f0x50_64)(v1, local_58) /* likely */;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        v5 = a1->f0x48_64;
        if (v5 != 0) {
            ((fn_t)v5)(v4) /* likely */;
        }
    }
    if ((uint32_t)v3 != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\drbg.c", (uint32_t)v3 + 103, "get_parent_strength");
    sub_1411f1b40((uint32_t)v3 + 57, 199, 0) /* likely */;
    return 0;
}
