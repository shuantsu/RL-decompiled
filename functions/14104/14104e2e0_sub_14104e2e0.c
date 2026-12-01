/* sub_14104e2e0 @ 0x14104e2e0
 * 171 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e336 sub_140fa5080
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104e2e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e2e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e2e0_2) == 16, "");

struct s_14104e2e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e2e0_32 * */
    uint64_t f0x8_64; /* struct s_14104e2e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e2e0_32) == 16, "");

struct s_14104e2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e2e0_33) == 200, "");

struct s_14104e2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e2e0_34) == 212, "");

// 0x14104e2e0 sub_14104e2e0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_14104e2e0(void *a1, uint32_t a2, struct s_14104e2e0_2 *a3)
{
    struct s_14104e2e0_32 *v1;
    struct s_14104e2e0_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_14104e2e0_33 *)v1->f0x8_64;
        if (v2->f0xc4_32 != a2) goto continue_b8;
        v3 = a3->f0x8_32;
        v4 = a3->f0xc_32;
        if (v3 >= v4) {
            if ((uint8_t)sub_140fa5080(a3, v4 == 0 ? 1 : (v4 >> 1) + v4) == 0) goto continue_b8;
        }
        if (v3 >= a3->f0xc_32) goto continue_b8;
        v5 = a3->f0x8_32;
        a3->f0x8_32 = v5 + 1;
        v6 = a3->f0x0_64 + ((uint64_t)v5 << 3);
        if (v6 != 0) {
            *(ptr_u *)v6 = v2;
            v2->f0xbc_32 = v2->f0xbc_32 + 1;
            v7 = *(uint64_u *)v6 + 208;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
    continue_b8:
        v1 = (struct s_14104e2e0_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
