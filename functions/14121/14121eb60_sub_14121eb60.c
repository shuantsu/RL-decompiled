/* sub_14121eb60 @ 0x14121eb60
 * 201 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121eb67 __chkstk
 *   0x14121ebb9 sub_141215420
 *   0x14121ebef (indirect)
 *   0x14121ec07 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 * interface:
 *   signature: i64@rax sub_14121eb60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121eb10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121eb60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14121eb60_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eb60_0) == 16, "");

struct s_14121eb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eb60_32) == 40, "");

struct s_14121eb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eb60_33) == 128, "");

// 0x14121eb60 sub_14121eb60 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_14121eb60(struct s_14121eb60_0 *a1)
{
    struct s_14121eb60_32 *v1;
    struct s_14121eb60_33 *v2;
    uint64_t v3, v4;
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
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    shadow_0 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14121eb60_32 *)sub_141215420(local_88, "size", &shadow_0);
    local_58 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    v2 = (struct s_14121eb60_33 *)a1->f0x0_64;
    local_38 = v1->f0x20_64;
    v3 = v2->f0x78_64;
    if (v3 != 0) {
        if ((uint32_t)((fn_t)v3)(a1->f0x8_64, &local_58) /* likely */ != 0) {
            return shadow_0;
        }
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 112);
    if (v4 != 0) {
        if ((uint32_t)((fn_t)v4)(&local_58) /* likely */ != 0) {
            return shadow_0;
        }
    }
    return 0;
}
