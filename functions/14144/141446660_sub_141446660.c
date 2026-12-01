/* sub_141446660 @ 0x141446660
 * 174 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414466c9 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141446660(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141446660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141446660_16 * */
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* struct s_141446660_16 * */
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446660_0) == 256, "");

struct s_141446660_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141446660_32 * */
    uint64_t f0x8_64; /* struct s_141446660_16 * */
    uint8_t _pad_0x10[496];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446660_16) == 520, "");

struct s_141446660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446660_32) == 16, "");

// 0x141446660 sub_141446660 (174 bytes)
// likely: the result (heuristic)
void *sub_141446660(struct s_141446660_0 *a1)
{
    void *v1;
    struct s_141446660_16 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0xf0_64 == (uint64_t)a1 + 232) {
        v1 = *(ptr_u *)&g_14251f348;
        shadow_0 = 2;
        v2 = (struct s_141446660_16 *)VCALL(v1, 14)(v1, a1, 520, &shadow_0) /* likely */;
        if (v2 == NULL) {
            return (void *)v2;
        }
        v2->f0x200_64 = 0;
    } else {
        v2 = (struct s_141446660_16 *)a1->f0xf0_64;
        *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
        *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
        v2->f0x0_64 = 0xffffffffffffffff;
        v2->f0x8_64 = 0xffffffffffffffff;
        a1->f0xfc_32 = a1->f0xfc_32 - 1;
    }
    if (v2 == NULL) {
        return (void *)v2;
    }
    v2->f0x0_64 = a1->f0xb8_64;
    v2->f0x8_64 = (uint64_t)&a1->f0xb8_64;
    *(ptr_u *)(a1->f0xb8_64 + 8) = v2;
    a1->f0xb8_64 = (uint64_t)v2;
    return (void *)v2;
}
