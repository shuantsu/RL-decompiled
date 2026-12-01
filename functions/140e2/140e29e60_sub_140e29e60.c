/* sub_140e29e60 @ 0x140e29e60
 * 121 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29ece sub_14030ad50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_140e29e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e29e60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e29e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140e29e60_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29e60_0) == 124, "");

struct s_140e29e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29e60_1) == 16, "");

struct s_140e29e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29e60_32) == 40, "");

// 0x140e29e60 sub_140e29e60 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140e29e60(struct s_140e29e60_0 *a1, struct s_140e29e60_1 *a2)
{
    struct s_140e29e60_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_28[16];
    uint64_t local_18;

    v1 = (struct s_140e29e60_32 *)a1->f0x70_64;
    v2 = (void *)v1 + (int64_t)(int32_t)a1->f0x78_32 * 40;
    if (v1 == v2) {
        sub_14030ad50(a2);
        return;
    }
    v3 = a2->f0x8_64;
    do {
        if (v1->f0x4_64 == v3 && v1->f0x18_64 == a2->f0x0_64) {
            *(uint128_u *)local_28 = 0;
            local_18 = 0;
            *(uint32_u *)&local_28[4] = 0x3f800000;
            *(uint128_u *)v1 = 0;
            *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)local_28;
            v1->f0x20_64 = 0;
            sub_14030ad50(a2);
            return;
        }
        v1 = (void *)v1 + 40;
    } while (v1 != v2);
    sub_14030ad50(a2);
    return;
}
