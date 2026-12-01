/* sub_14181c300 @ 0x14181c300
 * 161 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c32f (indirect)
 *   0x14181c348 (indirect)
 *   0x14181c361 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209a3a8 g_14209a3a8 read|addr|indexed 8
 * interface:
 *   signature: i8@rax sub_14181c300(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181c300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c300_0) == 1053, "");

// 0x14181c300 sub_14181c300 (161 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t sub_14181c300(struct s_14181c300_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];
    uint8_t local_18[16];

    ((fn_t)*(uint64_u *)(g_14209a3a8 + ((int64_t)(int32_t)a1->f0x410_32 << 3)))(local_18, a2, (void *)a1 + 1008) /* likely */;
    ((fn_t)*(uint64_u *)(g_14209a3a8 + ((int64_t)(int32_t)a1->f0x414_32 << 3)))(local_28, a3, (void *)a1 + 1024) /* likely */;
    ((fn_t)*(uint64_u *)(g_14209a3a8 + ((int64_t)(int32_t)a1->f0x418_32 << 3)))(&local_38, local_18, local_28) /* likely */;
    if (local_38 != 0 || local_34 != 0 || local_30 != 0 || local_2c != 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1 == a1->f0x41c_8;
}
