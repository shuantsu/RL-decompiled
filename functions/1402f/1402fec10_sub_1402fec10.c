/* sub_1402fec10 @ 0x1402fec10
 * 160 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402fec48 sub_1403a6150
 *   0x1402fec95 sub_1403a6150
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_1402fec10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402fec10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1402fec10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fec10_0) == 208, "");

struct s_1402fec10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fec10_32) == 60, "");

struct s_1402fec10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fec10_33) == 8, "");

struct s_1402fec10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fec10_34) == 8, "");

// 0x1402fec10 sub_1402fec10 (160 bytes)
// likely: the result (heuristic)
void *sub_1402fec10(struct s_1402fec10_0 *a1, void *a2)
{
    struct s_1402fec10_32 *v1, *v3;
    struct s_1402fec10_33 *v2;
    struct s_1402fec10_34 *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_1402fec10_32 *)a1->f0xc8_64;
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1402fec10_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    if (v2->f0x0_64 == 906) {
        return *(ptr_u *)(a2 + (int32_t)a1->f0x98_32 + 32);
    }
    v3 = (struct s_1402fec10_32 *)a1->f0xc8_64;
    if (v3->f0x38_32 == -1) {
        v4 = (struct s_1402fec10_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v4 = (void *)v3 + 72;
    }
    if (v4->f0x0_64 != 907) {
        return NULL;
    }
    return *(ptr_u *)(a2 + (int32_t)a1->f0x98_32 + 32);
}
