/* sub_141168c20 @ 0x141168c20
 * 309 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141168ca4 (indirect)
 *   0x141168cb5 sub_141124330
 *   0x141168cd4 memset (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_141168c20(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141168c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[4];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[16];
    uint64_t f0x2a0_64; /* pointer */
    uint64_t f0x2a8_64; /* pointer */
    uint64_t f0x2b0_64; /* pointer */
    uint64_t f0x2b8_64; /* pointer */
    uint64_t f0x2c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168c20_2) == 712, "");

// 0x141168c20 sub_141168c20 (309 bytes)
// likely: the result (heuristic)
void *sub_141168c20(uint64_t a1, int32_t a2, struct s_141168c20_2 *a3)
{
    uint32_t v1, v7;
    int32_t v2, v3, v4, v6;
    bool v5;
    uint64_t v8;
    void *v9, *v10, *v11;

    v1 = (uint32_t)(a1 + 4) & 0xfffffffc;
    v2 = (v1 + 15) & 0xfffffff0;
    v3 = (uint32_t)(((uint64_t)v1 << 1) + 15) & 0xfffffff0;
    v4 = v1 << 2;
    v5 = a2 < 1;
    if (v5) {
        v6 = v3;
    } else {
        v6 = v3 + (((uint32_t)3 << ((uint8_t)a2 & 0x1f)) + 16);
    }
    if (a3 != NULL) {
        v7 = 0;
    } else {
        v8 = v2 + 736 + (v4 > v6 ? v4 : v6);
        a3 = (struct s_141168c20_2 *)((fn_t)*(uint64_u *)&g_142398520)(v8, 16, (uint32_t)v4) /* likely */;
        if (a3 == NULL) {
            sub_141124330(v8);
            a3 = NULL;
            return (void *)a3;
        }
        v7 = 1;
    }
    if (((uint8_t)(uint64_t)a3 & 0xf) != 0) {
        a3 = NULL;
        return (void *)a3;
    }
    memset(a3, 0, 712) /* likely */;
    v9 = (void *)a3 + 720;
    a3->f0x2a0_64 = (uint64_t)v9;
    v10 = v9 + v2;
    a3->f0x280_32 = v7;
    a3->f0x28c_32 = a2;
    a3->f0x284_32 = a1;
    a3->f0x2a8_64 = (uint64_t)v10;
    a3->f0x2b0_64 = (uint64_t)v10;
    if (!v5) {
        v11 = v10 + v3;
        a3->f0x2b8_64 = (uint64_t)v11;
        a3->f0x2c0_64 = (int64_t)(int32_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f)) + 16 + (uint64_t)v11;
    }
    return (void *)a3;
}
