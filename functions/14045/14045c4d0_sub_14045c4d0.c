/* sub_14045c4d0 @ 0x14045c4d0
 * 216 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c514 sub_14045c420
 *   0x14045c548 sub_1405778a0
 *   0x14045c592 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14045c4d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045c4d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c4d0_2) == 12, "");

struct s_14045c420_1; /* likely: accessed elsewhere (types.h) */

struct s_14045c420_3; /* likely: accessed elsewhere (types.h) */

struct s_14045c4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c4d0_32) == 28, "");

struct s_14045c4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c4d0_33) == 104, "");

// 0x14045c4d0 sub_14045c4d0 (216 bytes)
// likely: the result (heuristic)
uint64_t sub_14045c4d0(void *a1, struct s_14045c420_1 *a2, struct s_14045c4d0_2 *a3, struct s_14045c420_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_14045c4d0_32 *v1;
    struct s_14045c4d0_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v7;
    uint16_t v6;
    void *v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (struct s_14045c4d0_32 *)a8;
    v2 = (struct s_14045c4d0_33 *)a5;
    v3 = sub_14045c420(__noarg, a2, a3, a4, v2, a6, a7, v1);
    if (a3 == NULL) {
        return v3;
    }
    v4 = v2->f0x20_8 & 1;
    v5 = v1->f0x14_32;
    local_18 = v1->f0x10_32;
    local_10 = v1->f0x18_32;
    local_14 = v5;
    if (v4 == 0) {
        sub_1405778a0(v2);
    }
    v6 = a3->f0xa_16;
    v7 = v6 > 11 ? 12 : (uint32_t)v6;
    if (v7 == 0) {
        v3 = 12;
    } else {
        v8 = *(ptr_u *)&g_1424f43b0;
        v3 = VCALL(v8, 134)(v8, v2->f0x60_64, a3->f0x6_16, a3->f0x8_16, v7, &local_18, 0xffffffff) /* likely */;
    }
    return v3;
}
