/* sub_141217860 @ 0x141217860
 * 197 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217867 __chkstk
 *   0x1412178b7 sub_141215420
 *   0x1412178f0 (indirect)
 *   0x141217903 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141217860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141217860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217860_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217860_0) == 16, "");

struct s_141217860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217860_32) == 40, "");

struct s_141217860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217860_33) == 136, "");

// 0x141217860 sub_141217860 (197 bytes)
// likely: the result (heuristic)
uint64_t sub_141217860(struct s_141217860_0 *a1, uint64_t a2)
{
    struct s_141217860_32 *v1;
    uint128_t v2;
    struct s_141217860_33 *v3;
    uint64_t v4, v5, v6;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = (struct s_141217860_32 *)sub_141215420(local_88, a2, &shadow_0);
    local_58 = *(uint128_u *)v1;
    v2 = *(uint128_u *)((void *)v1 + 16);
    local_48 = v2;
    v3 = (struct s_141217860_33 *)a1->f0x0_64;
    local_38 = v1->f0x20_64;
    v4 = v3->f0x80_64;
    if (v4 == 0) {
        v5 = v3->f0x78_64;
        if (v5 == 0) {
            return 0;
        }
        v6 = ((fn_t)v5)(&local_58, v2, v4) /* likely */;
    } else {
        v6 = ((fn_t)v4)(a1->f0x8_64, &local_58) /* likely */;
    }
    if ((uint32_t)v6 != 0) {
        return shadow_0;
    }
    return 0;
}
