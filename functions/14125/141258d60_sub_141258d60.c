/* sub_141258d60 @ 0x141258d60
 * 222 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258d67 __chkstk
 *   0x141258dac sub_141215320
 *   0x141258ddd (indirect)
 *   0x141258df7 (indirect)
 *   0x141258e12 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e794 "state"
 * interface:
 *   signature: i32@rax sub_141258d60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141258d60_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258d60_0) == 16, "");

struct s_141258d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258d60_32) == 40, "");

struct s_141258d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258d60_33) == 176, "");

// 0x141258d60 sub_141258d60 (222 bytes)
// likely: the result (heuristic)
int32_t sub_141258d60(struct s_141258d60_0 *a1)
{
    struct s_141258d60_32 *v1;
    struct s_141258d60_33 *v2;
    uint64_t v3, v4, v5;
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
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = (struct s_141258d60_32 *)sub_141215320(local_88, "state", &shadow_0);
    local_58 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    v2 = (struct s_141258d60_33 *)a1->f0x0_64;
    local_38 = v1->f0x20_64;
    v3 = v2->f0x78_64;
    if (v3 != 0) {
        if ((uint32_t)((fn_t)v3)(a1->f0x8_64, v3, &shadow_0) /* likely */ == 0) {
            return 2;
        }
    }
    v4 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 168))(a1->f0x8_64, &local_58) /* likely */;
    v5 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (v5 != 0) {
        ((fn_t)v5)(a1->f0x8_64) /* likely */;
    }
    if ((uint32_t)v4 != 0) {
        return shadow_0;
    }
    return 2;
}
