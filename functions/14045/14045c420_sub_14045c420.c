/* sub_14045c420 @ 0x14045c420
 * 162 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c46d sub_1405778a0
 *   0x14045c4b1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14045c420(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045c420_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c420_3) == 96, "");

struct s_14045c420_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c420_1) == 6, "");

struct s_14045c420_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c420_32) == 16, "");

// 0x14045c420 sub_14045c420 (162 bytes)
// likely: the result (heuristic)
uint64_t sub_14045c420(uint64_t a1, struct s_14045c420_1 *a2, void *a3, struct s_14045c420_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    struct s_14045c420_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint16_t v6;
    uint64_t v8;
    void *v9;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a4->f0x20_8 & 1;
    v2 = (struct s_14045c420_32 *)a8;
    v3 = v2->f0x4_32;
    local_18 = v2->f0x0_32;
    v4 = v2->f0xc_32;
    local_14 = v3;
    v5 = v2->f0x8_32;
    local_10 = v4;
    local_c = v5;
    if (v1 == 0) {
        sub_1405778a0(a4);
    }
    v6 = a2->f0x4_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 == 0) {
        v8 = 16;
    } else {
        v9 = *(ptr_u *)&g_1424f43b0;
        v8 = VCALL(v9, 131)(v9, a4->f0x58_64, a2->f0x0_16, a2->f0x2_16, v7, &local_18, 0xffffffff) /* likely */;
    }
    return v8;
}
