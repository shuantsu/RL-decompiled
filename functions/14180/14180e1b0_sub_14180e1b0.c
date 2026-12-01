/* sub_14180e1b0 @ 0x14180e1b0
 * 162 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180e21c sub_14180e310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14180e1b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180e1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14180e1b0_32 * */
    uint64_t f0x30_64; /* struct s_14180e1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e1b0_0) == 56, "");

struct s_14180e1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180e1b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e1b0_32) == 64, "");

struct s_14180e1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e1b0_33) == 56, "");

// 0x14180e1b0 sub_14180e1b0 (162 bytes)
// likely: the result (heuristic)
void *sub_14180e1b0(struct s_14180e1b0_0 *a1, uint8_t a2)
{
    struct s_14180e1b0_32 *v1;
    bool v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 == 0) {
        v1 = (struct s_14180e1b0_32 *)a1->f0x28_64;
    } else {
        v1 = (struct s_14180e1b0_32 *)a1->f0x30_64;
    }
    if (v1 == NULL) {
        local_20 = 0x42c80000;
        v2 = a2 != 0;
        local_10 = 0x3f800000;
        local_1c = 8;
        local_24 = (uint32_t)v2 - 0x10000;
        local_18 = 8;
        local_28 = 2;
        sub_14180e310(a1, &local_28);
        if (!v2) {
            return *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 48);
        }
        v1 = (struct s_14180e1b0_32 *)a1->f0x30_64;
    }
    return *(ptr_u *)(v1->f0x38_64 + 48);
}
