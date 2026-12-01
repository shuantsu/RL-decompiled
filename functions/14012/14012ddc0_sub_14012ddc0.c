/* sub_14012ddc0 @ 0x14012ddc0
 * 192 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012ddcb (indirect)
 *   0x14012dddb (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14012ddc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012ddc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ddc0_0) == 192, "");

struct s_14012ddc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ddc0_32) == 24, "");

// 0x14012ddc0 sub_14012ddc0 (192 bytes)
// likely: the result (heuristic)
int8_t sub_14012ddc0(struct s_14012ddc0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v8;
    struct s_14012ddc0_32 *v5;
    uint8_t v7;

    if ((uint32_t)VCALL(a1, 24)(a1) /* likely */ == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(a1, 17)(a1) /* likely */ == 0) {
        v1 = (void *)a1->f0x98_64;
        v2 = a1->f0x88_64 + 1;
        v3 = a1->f0x90_64;
        a1->f0x90_64 = v3 - 1;
        a1->f0x88_64 = v3 != 1 ? v2 : 0;
        v4 = a1->f0xb0_64;
        v5 = *(ptr_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)v1;
        v6 = (v5->f0x10_64 - 1) & (v4 >> 2);
        v7 = 1;
        if (*(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + (v6 << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 2)) != 0) {
            return v7;
        }
        v8 = a1->f0xb8_64;
        if (v8 < 2) {
            return v7;
        }
        a1->f0xb8_64 = v8 - 1;
        a1->f0xb0_64 = v8 != 1 ? v4 + 1 : 0;
        return v7;
    }
    return 0;
}
