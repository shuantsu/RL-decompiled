/* sub_141564270 @ 0x141564270
 * 227 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564286 sub_141574ae0
 *   0x1415642c3 (indirect)
 *   0x1415642de sub_141577d60
 *   0x141564328 sub_141543270
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141564270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141564270_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141564270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564270_0) == 104, "");

struct s_141564270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564270_32) == 104, "");

struct s_141564270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564270_33) == 36, "");

// 0x141564270 sub_141564270 (227 bytes)
// likely: the result; parameter a3 (heuristic)
void *sub_141564270(struct s_141564270_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7;
    void *v3;
    struct s_141564270_32 *v5;
    struct s_141564270_33 *v6;
    uint32_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_141574ae0(a1, a2);
    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return a2;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x58_64 + (v2 << 3));
        v4 = VCALL(v3, 35)(v3, shadow_0, a3) /* likely */;
        v5 = *(ptr_u *)a2;
        v6 = *(ptr_u *)v4;
        sub_141577d60((void *)v5 + 88, (void *)v5 + 88, v5->f0x60_64 + 1);
        v7 = v5->f0x58_64 + ((v5->f0x60_64 - 1) << 3);
        if (v7 != 0) {
            *(ptr_u *)v7 = v6;
            if (v6 == NULL) goto continue_b9;
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (v6 == NULL || ((uint8_t)(uint64_t)v6 & 1) != 0) goto continue_b9;
        v8 = v6->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v6->f0x20_32 = v8 - 1;
            sub_141543270(v6);
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v1);
    return a2;
}
