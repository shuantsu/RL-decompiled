/* sub_1413c4fb0 @ 0x1413c4fb0
 * 298 bytes, 19 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4fee sub_141375120
 *   0x1413c5020 sub_1413c4360
 *   0x1413c5047 sub_1413c49c0
 *   0x1413c5070 sub_1413c4930
 *   0x1413c509e sub_1413c4220
 *   0x1413c50c3 sub_1413c5180
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c4fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c4fb0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413c4fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4fb0_0) == 40, "");

struct s_1413c4fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4fb0_32) == 16, "");

struct s_1413c4fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4fb0_33) == 36, "");

// 0x1413c4fb0 sub_1413c4fb0 (298 bytes)
// likely: the result (heuristic)
void *sub_1413c4fb0(struct s_1413c4fb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v7;
    struct s_1413c4fb0_32 *v2;
    uint32_t v3;
    int64_t v4;
    struct s_1413c4fb0_33 *v5;
    bool v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0 || a3 == 0) {
        return (void *)a1 + 64;
    }
    local_38 = a2;
    v1 = sub_141375120(a2, a3, 5381);
    v2 = (struct s_1413c4fb0_32 *)a1->f0x10_64;
    v3 = (uint32_t)v1 & 0xffffff;
    local_28 = a3;
    local_30 = v3;
    if (v2 != NULL) {
        v4 = sub_1413c4360((void *)a1 + 16, &local_38, v2->f0x8_64 & v3);
        if (v4 >= 0) {
            return *(ptr_u *)(a1->f0x10_64 + (v4 << 4) + 24);
        }
    }
    if (a1->f0x20_64 == 0) {
        sub_1413c49c0(a1);
    }
    v5 = (struct s_1413c4fb0_33 *)a1->f0x20_64;
    v6 = v5 == NULL;
    if (!v6) {
        a1->f0x20_64 = v5->f0x10_64;
    }
    shadow_1 = (uint64_t)v5;
    if (!v6) {
        v7 = sub_1413c4930(a1, a2, a3);
        v5->f0x0_64 = v7;
        if (v7 != 0) {
            v5->f0x18_32 = 0;
            v5->f0x20_32 = a3;
            v5->f0x1c_32 = v3;
            v5->f0x10_64 = 0;
            sub_1413c4220((void *)a1 + 16, (void *)a1 + 16, &shadow_1, v5->f0x1c_32);
            return (void *)v5;
        }
        sub_1413c5180(a1, v5);
    }
    return (void *)a1 + 64;
}
