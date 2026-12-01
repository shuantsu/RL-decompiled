/* sub_1417431c0 @ 0x1417431c0
 * 280 bytes, 13 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417431e7 sub_1413750f0
 *   0x141743216 sub_1417428f0
 *   0x14174325f sub_141742e40
 *   0x141743287 sub_141742db0
 *   0x1417432af sub_1417427b0
 *   0x1417432bc sub_141743350
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417431c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141742e40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417431c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417431c0_32 * */
    uint64_t f0x8_64; /* struct s_1417431c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417431c0_0) == 16, "");

struct s_1417431c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417431c0_32) == 16, "");

struct s_1417431c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1417431c0_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417431c0_33) == 28, "");

// 0x1417431c0 sub_1417431c0 (280 bytes)
// likely: the result (heuristic)
void *sub_1417431c0(struct s_1417431c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6;
    struct s_1417431c0_32 *v2;
    uint32_t v3;
    int64_t v4;
    struct s_1417431c0_33 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = (uint64_t)a2;
    v1 = sub_1413750f0(a2, a3, 5381);
    v2 = (struct s_1417431c0_32 *)a1->f0x0_64;
    v3 = (uint32_t)v1 & 0xffffff;
    local_28 = (uint64_t)a3;
    local_30 = v3;
    if (v2 != NULL) {
        v4 = sub_1417428f0(a1, &local_38, v2->f0x8_64 & v3);
        if (v4 >= 0) {
            return *(ptr_u *)(a1->f0x0_64 + (v4 << 4) + 24);
        }
    }
    if (a3 == NULL) {
        return (void *)a1 + 48;
    }
    if (a1->f0x8_64 == 0) {
        sub_141742e40(a1);
    }
    v5 = (struct s_1417431c0_33 *)a1->f0x8_64;
    if (v5 != NULL) {
        a1->f0x8_64 = v5->f0x8_64;
    }
    v5->f0x8_64 = (uint64_t)a1;
    shadow_0 = (uint64_t)v5;
    v6 = sub_141742db0(a1, a2, a3);
    v5->f0x0_64 = v6;
    if (v6 == 0) {
        sub_141743350(a1, v5);
        v5 = (void *)a1 + 48;
    } else {
        v5->f0x18_32 = 0;
        v5->f0x14_32 = (uint32_t)(uint64_t)a3;
        v5->f0x10_32 = v3;
        sub_1417427b0(a1, a1, &shadow_0, v3);
    }
    return (void *)v5;
}
