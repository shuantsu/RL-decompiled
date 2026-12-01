/* sub_14076b0b0 @ 0x14076b0b0
 * 146 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076b109 sub_1403a6150
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_14076b0b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14076b0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14076b0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b0b0_0) == 108, "");

struct s_14076b0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b0b0_32) == 60, "");

struct s_14076b0b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b0b0_33) == 8, "");

// 0x14076b0b0 sub_14076b0b0 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_14076b0b0(struct s_14076b0b0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_14076b0b0_32 *v3;
    struct s_14076b0b0_33 *v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x60_64);
        if (v3->f0x38_32 == -1) {
            v4 = (struct s_14076b0b0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v4 = (void *)v3 + 72;
        }
        if (v4->f0x0_64 == a2) {
            return *(uint64_u *)(a1->f0x60_64 + ((int64_t)v2 << 3));
        }
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x68_32);
    return 0;
}
