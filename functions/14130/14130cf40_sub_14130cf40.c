/* sub_14130cf40 @ 0x14130cf40
 * 223 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130cf50 __chkstk
 *   0x14130cf9c sub_14122f1d0
 *   0x14130cfba sub_141215590
 *   0x14130cfe7 sub_14133c370
 *   0x14130cff4 sub_14133c460
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f5a29c "digest"
 * interface:
 *   signature: i32@rax sub_14130cf40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, r12, r13, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130ca00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130cf40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130cf40_0) == 76, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130cf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130cf40_32) == 40, "");

// 0x14130cf40 sub_14130cf40 (223 bytes)
// likely: the result (heuristic)
int32_t sub_14130cf40(struct s_14130cf40_0 *a1)
{
    struct s_14122f1d0_0 *v1;
    uint64_t v2;
    struct s_14130cf40_32 *v3;
    void *v4;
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
    v1 = (struct s_14122f1d0_0 *)a1->f0x0_64;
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
    v2 = sub_14122f1d0(v1);
    v3 = (struct s_14130cf40_32 *)sub_141215590(local_88, "digest", "SHA1", 0);
    v4 = (void *)a1 + 48;
    *(uint128_u *)local_58 = *(uint128_u *)v3;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)v3 + 16);
    local_38 = v3->f0x20_64;
    if ((uint32_t)sub_14133c370(v4, local_58, v2) == 0) {
        sub_14133c460(v4);
    }
    a1->f0x28_64 = 2048;
    a1->f0x48_32 = 0;
    return 0;
}
