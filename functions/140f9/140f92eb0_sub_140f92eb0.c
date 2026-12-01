/* sub_140f92eb0 @ 0x140f92eb0
 * 241 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92f27 sub_140fb7250
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140f92eb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f92eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92eb0_32) == 52, "");

struct s_140f92eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92eb0_33) == 12, "");

struct s_140f92eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92eb0_34) == 184, "");

// 0x140f92eb0 sub_140f92eb0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_140f92eb0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140f92eb0_32 *v1;
    uint16_t v2, v5, v6;
    uint32_t v3;
    struct s_140f92eb0_33 *v4;
    uint64_t v7, v8;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(ptr_u *)&g_142517c30;
    v2 = ((uint16_t)a2 << 3) + 20;
    v3 = v1->f0x30_32;
    if (v2 > (v3 > 0xffff ? 0xffff : v3)) {
        return 31;
    }
    v4 = (struct s_140f92eb0_33 *)sub_140fb7250(v1, 16, v2);
    if (v4 == NULL) {
        return 81;
    }
    v4->f0x4_32 = a3;
    v4->f0x8_32 = a2;
    if (a2 != 0) {
        v5 = 0;
        do {
            v6 = v5 + 1;
            v7 = (uint64_t)v5 << 3;
            *(uint64_u *)((void *)v4 + v7 + 12) = *(uint64_u *)(a1 + v7);
            v5 = v6;
        } while (v5 < a2);
    }
    v8 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return 1;
}
