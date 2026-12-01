/* sub_1413a2cd0 @ 0x1413a2cd0
 * 192 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2d13 (indirect)
 *   0x1413a2d58 sub_14139fa80
 *   0x1413a2d6f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200edb0 g_14200edb0 stored
 * interface:
 *   signature: i64@rax sub_1413a2cd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a2cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2cd0_1) == 16, "");

struct s_1413a2cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2cd0_0) == 73, "");

// 0x1413a2cd0 sub_1413a2cd0 (192 bytes)
// likely: the result (heuristic)
struct s_1413a2cd0_1 *sub_1413a2cd0(struct s_1413a2cd0_0 *a1, struct s_1413a2cd0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;
    uint64_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = (uint64_t)&g_14200ea30;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    v1 = a1->f0x48_8;
    local_38 = (uint64_t)&g_14200edb0;
    local_20 = a5;
    local_30 = (uint64_t)a1;
    local_28 = a3;
    local_24 = a4;
    local_18 = (uint64_t)a2;
    if (v1 == 0) {
        local_28 = a3 & 0xffffff;
    }
    sub_14139fa80(a1, &local_38);
    v2 = (void *)local_30;
    local_38 = (uint64_t)&g_14200ea30;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return a2;
}
