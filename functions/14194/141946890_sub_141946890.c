/* sub_141946890 @ 0x141946890
 * 235 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946957 sub_14174f360
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141946890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141946890_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946890_1) == 12, "");

struct s_141946890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136116];
    uint64_t f0x213c0_64;
    uint64_t f0x213c8_64; /* struct s_141946890_32 * */
    uint64_t f0x213d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946890_0) == 136152, "");

struct s_141946890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946890_32) == 20, "");

// 0x141946890 sub_141946890 (235 bytes)
// likely: that there is no result (heuristic)
void sub_141946890(struct s_141946890_0 *a1, struct s_141946890_1 *a2)
{
    uint128_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v8;
    int32_t v6;
    uint64_t v7;
    struct s_141946890_32 *v9;

    v1 = *(uint128_u *)a2;
    v2 = (void *)a1 + ((uint64_t)(((a2->f0x8_32 * 0x10ec5419) ^ (a2->f0x4_32 * 0x2915b14b) ^ (a2->f0x0_32 * 0x58894f7)) % 0x4273) << 3);
    v3 = (int64_t)(a1->f0x213c8_64 - a1->f0x213c0_64) / 20;
    v4 = v2 + 16;
    if (*(uint32_u *)v4 != a1->f0x8_32) {
        v5 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)(v2 + 12);
        if (v6 > -1) {
            v5 = v6;
        } else {
            v5 = 0xffffffff;
        }
    }
    *(uint32_u *)(v2 + 12) = v3;
    *(uint32_u *)v4 = a1->f0x8_32;
    v7 = a1->f0x213c8_64;
    if (a1->f0x213d0_64 <= v7) {
        v8 = (((int64_t)(v7 - a1->f0x213c0_64) / 20) << 1) + 2;
        sub_14174f360((void *)a1 + 0x213c0, v8);
    }
    v9 = (struct s_141946890_32 *)a1->f0x213c8_64;
    *(uint128_u *)v9 = v1;
    v9->f0x10_32 = v5;
    a1->f0x213c8_64 = a1->f0x213c8_64 + 20;
    return;
}
