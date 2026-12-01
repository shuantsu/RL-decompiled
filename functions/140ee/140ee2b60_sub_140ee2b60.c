/* sub_140ee2b60 @ 0x140ee2b60
 * 158 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee2b79 sub_140f4dea0
 *   0x140ee2b81 sub_1403ada40
 *   0x140ee2bad sub_1403b9410
 *   0x140ee2be6 sub_140edfce0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140ee2b60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee2b60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2b60_1) == 64, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee2b60_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2b60_16) == 152, "");

// 0x140ee2b60 sub_140ee2b60 (158 bytes)
// likely: the result (heuristic)
struct s_140ee2b60_16 *sub_140ee2b60(uint64_t a1, struct s_140ee2b60_1 *a2)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140ee2b60_16 *v3;

    v1 = (struct s_1403b9410_0 *)sub_140f4dea0();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_140ee2b60_16 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v3->f0x60_32 = a2->f0x0_32;
    *(uint128_u *)((void *)v3 + 104) = *(uint128_u *)((void *)a2 + 8);
    v3->f0x88_32 = a2->f0x18_32;
    v3->f0x8c_32 = a2->f0x30_32;
    v3->f0x90_64 = a2->f0x38_64;
    sub_140edfce0(v3, (void *)a2 + 32);
    return v3;
}
