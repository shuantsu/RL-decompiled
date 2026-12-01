/* sub_1411f3360 @ 0x1411f3360
 * 200 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f336b __chkstk
 *   0x1411f33cf sub_1412154e0
 *   0x1411f33ff sub_14124af50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e24 "num"
 * interface:
 *   signature: i8@rax sub_1411f3360(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124af50_0 * */
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[68];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3360_0) == 168, "");

struct s_1411f3360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3360_32) == 40, "");

struct s_14124af50_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f3360 sub_1411f3360 (200 bytes)
// likely: the result (heuristic)
int8_t sub_1411f3360(struct s_1411f3360_0 *a1, uint32_t a2)
{
    struct s_1411f3360_32 *v1;
    uint64_t v2;
    struct s_14124af50_0 *v3;
    uint32_t v4;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = a2;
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
    v1 = (struct s_1411f3360_32 *)sub_1412154e0(local_88, "num", &shadow_1);
    v2 = a1->f0xa0_64;
    v3 = (struct s_14124af50_0 *)a1->f0x0_64;
    *(uint128_u *)local_58 = *(uint128_u *)v1;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v1->f0x20_64;
    v4 = (uint32_t)sub_14124af50(v3, v2, local_58) /* likely */;
    if (v4 != 0) {
        a1->f0x58_32 = shadow_1;
    }
    return v4 != 0;
}
