/* sub_1403a7d30 @ 0x1403a7d30
 * 159 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7d5f (indirect)
 *   0x1403a7d77 sub_1403ab3f0
 *   0x1403a7d9d sub_1403963c0
 *   0x1403a7db6 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6ccf0 u"%s failed to route BeginDestroy"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i32@rax sub_1403a7d30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7d30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7d30_0) == 60, "");

struct s_1403a7d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7d30_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a7d30 sub_1403a7d30 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1403a7d30(struct s_1403a7d30_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1403a7d30_32 *v2;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x38_32 == -1) {
        return 0;
    }
    v1 = a1->f0x10_64;
    if ((v1 >> 15) & 1) {
        return 0;
    }
    a1->f0x10_64 = (v1 & 0xfffffffffffdffff) | 0x8000;
    VCALL(a1, 9)(a1) /* likely */;
    if ((a1->f0x10_32 >> 17) & 1) {
        return 1;
    }
    v2 = (struct s_1403a7d30_32 *)sub_1403ab3f0(a1, &local_18, 0);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s failed to route BeginDestroy", v3) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 1;
}
