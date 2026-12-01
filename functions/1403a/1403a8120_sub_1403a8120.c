/* sub_1403a8120 @ 0x1403a8120
 * 200 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a8137 sub_1403a7d30
 *   0x1403a8142 (indirect)
 *   0x1403a8153 Sleep (import)
 *   0x1403a815e (indirect)
 *   0x1403a8189 (indirect)
 *   0x1403a819d sub_1403ab3f0
 *   0x1403a81c3 sub_1403963c0
 *   0x1403a81dc sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6cde0 u"%s failed to route FinishDestroy"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1403a8120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a8120_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[39];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8120_0) == 60, "");

struct s_1403a8120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8120_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a8120 sub_1403a8120 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a8120(struct s_1403a8120_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_1403a8120_32 *v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x10_32;
    if ((v1 >> 16) & 1) {
        return v1;
    }
    sub_1403a7d30(a1);
    v2 = VCALL(a1, 10)(a1) /* likely */;
    while ((uint32_t)v2 == 0) {
        Sleep(0.0) /* likely */;
        v2 = VCALL(a1, 10)(a1) /* likely */;
    }
    if (a1->f0x38_32 == -1) {
        return v2;
    }
    v2 = a1->f0x10_64;
    if ((v2 >> 16) & 1) {
        return v2;
    }
    a1->f0x10_64 = (v2 & 0xffffffffffffffdf) | 0x10000;
    v2 = VCALL(a1, 12)(a1) /* likely */;
    if ((a1->f0x10_8 & 0x20) != 0) {
        return v2;
    }
    v3 = (struct s_1403a8120_32 *)sub_1403ab3f0(a1, &local_18, 0);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    v2 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s failed to route FinishDestroy", v4) /* likely */;
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        v2 = sub_140324820(v5) /* likely */;
    }
    return v2;
}
