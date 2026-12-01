/* sub_1419c69e0 @ 0x1419c69e0
 * 115 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of class_141c076c0::vf87; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419c69fb sub_1403ad960
 *   0x1419c6a26 sub_140396550
 *   0x1419c6a3d sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c06d70 u"---- FAILED PNG DECOMPRESSION: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1419c69e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419c69e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[128];
    uint64_t f0xe0_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c69e0_1) == 232, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1419c69e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c69e0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1419c69e0 sub_1419c69e0 (115 bytes)
// likely: the result (heuristic)
int32_t sub_1419c69e0(uint64_t a1, struct s_1419c69e0_1 *a2)
{
    struct s_1419c69e0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1419c69e0_32 *)sub_1403ad960(a2->f0xe0_64, (void *)a2 + 80, 0);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"---- FAILED PNG DECOMPRESSION: %s", v2) /* likely */;
    a2->f0x58_64 = 0;
    v3 = a2->f0x50_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 0;
}
