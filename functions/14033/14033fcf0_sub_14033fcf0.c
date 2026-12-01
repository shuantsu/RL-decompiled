/* sub_14033fcf0 @ 0x14033fcf0
 * 88 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033fd23 sub_1403a6150
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_14033fcf0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033fcf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14033fcf0_33 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fcf0_0) == 112, "");

struct s_14033fcf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fcf0_32) == 8, "");

struct s_14033fcf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fcf0_33) == 96, "");

// 0x14033fcf0 sub_14033fcf0 (88 bytes)
// likely: the result (heuristic)
uint64_t sub_14033fcf0(struct s_14033fcf0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14033fcf0_32 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x40_64 + 88);
        return VCALL(v2, 50)(v2, v1, 1) /* likely */;
    }
    if (a1->f0x38_32 == -1) {
        v3 = (struct s_14033fcf0_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v3 = (void *)a1 + 72;
    }
    v1 = v3->f0x0_64;
    v2 = *(ptr_u *)(a1->f0x40_64 + 88);
    return VCALL(v2, 50)(v2, v1, 1) /* likely */;
}
