/* sub_1413fff30 @ 0x1413fff30
 * 167 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fff7e sub_141402cc0
 * tail calls:
 *   sub_1414066a0
 *   sub_1414066a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fff30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413fff30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fff30_0) == 32, "");

struct s_1413fff30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fff30_2) == 32, "");

// 0x1413fff30 sub_1413fff30 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1413fff30(struct s_1413fff30_0 *a1, uint64_t a2, struct s_1413fff30_2 *a3)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint8_t v5;

    v1 = (uint32_t)((a2 << 3) + 4) + a1->f0x1c_32;
    v2 = *(ptr_u *)a1->f0x10_64;
    sub_141402cc0(a3, ((((((uint32_t)*(uint8_t *)(v2 + (v1 + 3)) << 8) | *(uint8_t *)(v2 + (v1 + 2))) << 8) | *(uint8_t *)(v2 + (v1 + 1))) << 8) | *(uint8_t *)(v2 + v1));
    v3 = a3->f0x8_32;
    v4 = *(ptr_u *)a3->f0x0_64;
    v5 = *(uint8_t *)(v4 + v3);
    if ((v5 & 1) != 0) {
        a3->f0x1c_32 = ((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 7) | ((uint32_t)v5 >> 1);
        a3->f0x8_32 = a3->f0x8_32 + 2;
        sub_1414066a0(a3); return;
    }
    a3->f0x1c_32 = (uint32_t)v5 >> 1;
    a3->f0x8_32 = a3->f0x8_32 + 1;
    sub_1414066a0(a3); return;
}
