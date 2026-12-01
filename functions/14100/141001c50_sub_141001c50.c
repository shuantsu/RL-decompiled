/* sub_141001c50 @ 0x141001c50
 * 123 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001c8a sub_141001cd0
 *   0x141001c9e sub_140ff3cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141001c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141001c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001c50_1) == 788, "");

struct s_141001c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001c50_0) == 42, "");

// 0x141001c50 sub_141001c50 (123 bytes)
// likely: the result (heuristic)
int32_t sub_141001c50(struct s_141001c50_0 *a1, struct s_141001c50_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a2->f0x310_32;
    v2 = a1->f0x8_32;
    local_18 = a2->f0x308_64;
    local_10 = v1;
    v3 = sub_141001cd0(a1, &local_18);
    if (v3 == 0) {
        v4 = 2;
    } else {
        if (v2 == 0) {
            sub_140ff3cc0(a1);
        }
        *(ptr_u *)v3 = a2;
        a1->f0x28_16 = a1->f0x28_16 + 1;
        v4 = 1;
    }
    return v4;
}
