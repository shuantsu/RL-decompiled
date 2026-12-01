/* sub_1413cdf70 @ 0x1413cdf70
 * 343 bytes, 5 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ce026 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413cdf70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cdf70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdf70_1) == 96, "");

struct s_1413cdf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413cdf70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdf70_0) == 88, "");

struct s_1413cdf70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdf70_32) == 96, "");

// 0x1413cdf70 sub_1413cdf70 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1413cdf70(struct s_1413cdf70_0 *a1, struct s_1413cdf70_1 *a2)
{
    struct s_1413cdf70_32 *v1, *v3;
    void *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413cdf70_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v1->f0x0_32 = a2->f0x0_32;
        v1->f0x4_32 = a2->f0x4_32;
        v1->f0x8_64 = a2->f0x8_64;
        v1->f0x10_64 = a2->f0x10_64;
        v1->f0x18_64 = a2->f0x18_64;
        v1->f0x20_32 = a2->f0x20_32;
        v1->f0x24_32 = a2->f0x24_32;
        v1->f0x28_32 = a2->f0x28_32;
        v1->f0x2c_32 = a2->f0x2c_32;
        v1->f0x30_32 = a2->f0x30_32;
        v1->f0x34_32 = a2->f0x34_32;
        v1->f0x38_32 = a2->f0x38_32;
        v1->f0x3c_32 = a2->f0x3c_32;
        v1->f0x40_64 = a2->f0x40_64;
        v1->f0x48_64 = a2->f0x48_64;
        v1->f0x50_64 = a2->f0x50_64;
        v1->f0x58_64 = a2->f0x58_64;
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 322;
    v3 = (struct s_1413cdf70_32 *)VCALL(v2, 14)(v2, a1, 96, &shadow_0) /* likely */;
    if (v3 == NULL) {
        a1->f0x50_64 = 0;
        return;
    }
    v3->f0x0_32 = a2->f0x0_32;
    v3->f0x4_32 = a2->f0x4_32;
    v3->f0x8_64 = a2->f0x8_64;
    v3->f0x10_64 = a2->f0x10_64;
    v3->f0x18_64 = a2->f0x18_64;
    v3->f0x20_32 = a2->f0x20_32;
    v3->f0x24_32 = a2->f0x24_32;
    v3->f0x28_32 = a2->f0x28_32;
    v3->f0x2c_32 = a2->f0x2c_32;
    v3->f0x30_32 = a2->f0x30_32;
    v3->f0x34_32 = a2->f0x34_32;
    v3->f0x38_32 = a2->f0x38_32;
    v3->f0x3c_32 = a2->f0x3c_32;
    v3->f0x40_64 = a2->f0x40_64;
    v3->f0x48_64 = a2->f0x48_64;
    v3->f0x50_64 = a2->f0x50_64;
    v3->f0x58_64 = a2->f0x58_64;
    a1->f0x50_64 = (uint64_t)v3;
    return;
}
