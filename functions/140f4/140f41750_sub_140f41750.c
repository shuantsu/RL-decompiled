/* sub_140f41750 @ 0x140f41750
 * 339 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41775 sub_140f48390
 *   0x140f4177f sub_1403378d0
 *   0x140f41804 sub_1405af380
 *   0x140f4182c (indirect)
 *   0x140f41867 (indirect)
 *   0x140f4188d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516a68 g_142516a68 read 8
 *   0x142516d50 g_142516d50 read 8
 *   0x142516f48 g_142516f48 read 8
 *   0x142517098 g_142517098 read 8
 * interface:
 *   signature: void sub_140f41750(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f41750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[624];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[1];
    uint8_t f0x27d_8;
    uint8_t _pad_0x27e[26];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[4];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41750_0) == 676, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f41750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41750_32) == 636, "");

// 0x140f41750 sub_140f41750 (339 bytes)
// likely: that there is no result (heuristic)
void sub_140f41750(struct s_140f41750_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v8;
    uint8_t v4, v5;
    void *v6, *v11;
    uint64_t v7, v9, v10, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x278_32;
    if (((uint8_t)v1 & 1) != 0) {
        if (a2 == 0) {
            v2 = *(uint32_u *)(sub_1403378d0(sub_140f48390(), 0) + 632);
        } else {
            v2 = 2;
        }
        v3 = a1->f0x278_32;
        a1->f0x278_32 = ((v3 ^ v2) & 2) ^ v3;
        return;
    }
    if (a2 == ((v1 >> 4) & 1)) {
        return;
    }
    a1->f0x298_32 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x278_32 = (((a2 << 4) ^ v1) & 0x10) ^ v1;
    v4 = a1->f0x27d_8;
    v5 = v4 + 1;
    a1->f0x27d_8 = v5;
    if (((uint8_t)(v5 ^ a2) & 1) != 0) {
        a1->f0x27d_8 = v4 + 2;
    }
    sub_1405af380(a1);
    v6 = (void *)a1->f0x0_64;
    v7 = *(uint64_u *)&g_142516d50;
    shadow_0 = (uint64_t)a1;
    VTCALL(v6, 69)(a1, v7, (void *)a1 + 696, &shadow_0, 0) /* likely */;
    v8 = (a1->f0x278_32 >> 4) & 1;
    if (v8 == a2) {
        v9 = *(uint64_u *)(a1->f0x0_64 + 592);
        if (v8 != 0) {
            v10 = *(uint64_u *)&g_142516f48;
        } else {
            v10 = *(uint64_u *)&g_142516a68;
        }
        ((fn_t)v9)(a1, v10, 0, 0) /* likely */;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = *(uint64_u *)&g_142517098;
    shadow_0 = (uint64_t)a1;
    VTCALL(v11, 69)(a1, v12, (void *)a1 + 728, &shadow_0, 0) /* likely */;
    return;
}
