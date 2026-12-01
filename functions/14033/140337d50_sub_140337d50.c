/* sub_140337d50 @ 0x140337d50
 * 118 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140337d81 sub_1403a6150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140337d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140337d50_33 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337d50_0) == 112, "");

struct s_140337d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337d50_32) == 8, "");

struct s_140337d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337d50_33) == 20, "");

// 0x140337d50 sub_140337d50 (118 bytes)
// likely: the result (heuristic)
void *sub_140337d50(struct s_140337d50_0 *a1, void *a2)
{
    struct s_140337d50_32 *v1;
    uint64_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x38_32 == -1) {
        v1 = (struct s_140337d50_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a1 + 72;
    }
    v2 = a1->f0x68_64;
    *(uint64_u *)a2 = v1->f0x0_64;
    if (v2 == 0 || ((uint8_t)~(uint32_t)((uint64_t)*(uint32_u *)(a1->f0x40_64 + 16) >> 9) & 1) == 0) {
        return a2;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}
