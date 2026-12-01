/* sub_1413c4ca0 @ 0x1413c4ca0
 * 251 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4cce sub_141375120
 *   0x1413c4cff sub_1413c4360
 *   0x1413c4d29 sub_1413c49c0
 *   0x1413c4d73 sub_1413c4220
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c4ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c4ca0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413c4ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4ca0_0) == 40, "");

struct s_1413c4ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4ca0_32) == 16, "");

struct s_1413c4ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4ca0_33) == 32, "");

struct s_1413c4ca0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4ca0_34) == 36, "");

// 0x1413c4ca0 sub_1413c4ca0 (251 bytes)
// likely: the result (heuristic)
void *sub_1413c4ca0(struct s_1413c4ca0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1413c4ca0_32 *v2;
    uint32_t v3;
    int64_t v4;
    struct s_1413c4ca0_33 *v5;
    bool v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = (uint64_t)a2;
    v1 = sub_141375120(a2, a3, 5381);
    v2 = (struct s_1413c4ca0_32 *)a1->f0x10_64;
    v3 = (uint32_t)v1 & 0xffffff;
    local_38 = a3;
    local_40 = v3;
    if (v2 != NULL) {
        v4 = sub_1413c4360((void *)a1 + 16, &local_48, v2->f0x8_64 & v3);
        if (v4 >= 0) {
            v5 = *(ptr_u *)(a1->f0x10_64 + (v4 << 4) + 24);
            v5->f0x1c_32 = v5->f0x1c_32 | a4;
            return (void *)v5;
        }
    }
    if (a1->f0x20_64 == 0) {
        sub_1413c49c0(a1);
    }
    v5 = (struct s_1413c4ca0_33 *)a1->f0x20_64;
    v6 = v5 == NULL;
    if (!v6) {
        a1->f0x20_64 = *(uint64_u *)((void *)v5 + 16);
    }
    shadow_0 = (uint64_t)v5;
    if (v6) {
        v5 = (void *)a1 + 64;
    } else {
        *(uint32_u *)((void *)v5 + 24) = 0;
        *(uint32_u *)((void *)v5 + 32) = a3;
        *(ptr_u *)v5 = a2;
        v5->f0x1c_32 = v3 | a4 | 0x40000000;
        *(uint64_u *)((void *)v5 + 16) = 0;
        sub_1413c4220((void *)a1 + 16, (void *)a1 + 16, &shadow_0, v5->f0x1c_32);
    }
    return (void *)v5;
}
