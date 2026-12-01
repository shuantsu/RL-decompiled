/* sub_14163a580 @ 0x14163a580
 * 135 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163a5b1 sub_141560fa0
 *   0x14163a5c2 sub_141560f70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163a580(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a580_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a580_0) == 16, "");

// 0x14163a580 sub_14163a580 (135 bytes)
// likely: the result (heuristic)
struct s_14163a580_0 *sub_14163a580(struct s_14163a580_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_18[16];

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v1 = (uint32_t)a2 & 6;
    v2 = (void *)(a2 - v1);
    if (v1 == 0) {
        a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
        a1->f0x0_32 = a1->f0x0_32 | 0xc;
    } else {
        if (v1 != 2) {
            if (v1 == 4) {
                sub_141560f70(a1, v2);
                return a1;
            }
            if (v1 != 6) {
                return a1;
            }
            sub_141560fa0(a1, v2);
            return a1;
        }
        a1->f0x0_32 = a1->f0x0_32 & 0xffffffed;
        a1->f0x0_32 = a1->f0x0_32 | 0xd;
    }
    *(ptr_u *)local_18 = v2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_18;
    if (a2 == v1) {
        return a1;
    }
    v3 = v2 + 32;
    *(uint32_u *)v3 = (*(uint32_u *)v3 + 1) & 0x8fbfffff;
    return a1;
}
