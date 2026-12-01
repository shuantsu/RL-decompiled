/* sub_141688aa0 @ 0x141688aa0
 * 198 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688ad8 (indirect)
 *   0x141688af8 (indirect)
 *   0x141688b2a (indirect)
 *   0x141688b49 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141688aa0(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141688aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[388];
    uint64_t f0x220_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688aa0_0) == 552, "");

// 0x141688aa0 sub_141688aa0 (198 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_141688aa0(struct s_141688aa0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x24_32 != 205) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 21;
        v1 = (void *)a1->f0x0_64;
        *(uint32_u *)(v1 + 44) = a1->f0x24_32;
        VCALL(a1, 0)(a1, a2, a3, v1) /* likely */;
    }
    v2 = a1->f0x98_32;
    if (v2 >= a1->f0x78_32) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 126;
        VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        *(uint32_u *)(v3 + 8) = v2;
        *(uint32_u *)(a1->f0x10_64 + 12) = a1->f0x78_32;
        VCALL(&a1->f0x10_64, 0)(a1) /* likely */;
    }
    v4 = (void *)a1->f0x220_64;
    shadow_0 = 0;
    VTCALL(v4, 1)(a1, a2, &shadow_0, (uint32_t)a3) /* likely */;
    v5 = shadow_0;
    a1->f0x98_32 = a1->f0x98_32 + v5;
    return v5;
}
