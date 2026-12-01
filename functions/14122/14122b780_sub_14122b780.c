/* sub_14122b780 @ 0x14122b780
 * 149 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b78a __chkstk
 *   0x14122b795 sub_14122b9a0
 *   0x14122b7b2 sub_141215320
 *   0x14122b7d8 sub_141215300
 *   0x14122b807 sub_141219c80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85640 "safeprime-generator"
 * interface:
 *   signature: i64@rax sub_14122b780(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219c80_0; /* likely: accessed elsewhere (types.h) */

struct s_14122b780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b780_32) == 40, "");

struct s_14122b780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b780_33) == 40, "");

// 0x14122b780 sub_14122b780 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_14122b780(struct s_141219c80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14122b780_32 *v2;
    struct s_14122b780_33 *v3;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = sub_14122b9a0(a1);
    if ((int32_t)v1 >= 1) {
        v2 = (struct s_14122b780_32 *)sub_141215320(local_88, "safeprime-generator", &shadow_1);
        local_58 = *(uint128_u *)v2;
        local_48 = *(uint128_u *)((void *)v2 + 16);
        local_38 = v2->f0x20_64;
        v3 = (struct s_14122b780_33 *)sub_141215300(local_88);
        local_30 = *(uint128_u *)v3;
        local_20 = *(uint128_u *)((void *)v3 + 16);
        local_10 = v3->f0x20_64;
        v1 = sub_141219c80(a1, &local_58);
    }
    return v1;
}
