/* sub_1413c4b70 @ 0x1413c4b70
 * 142 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4ba4 sub_141397d90
 *   0x1413c4bc6 sub_1413c4dc0
 *   0x1413c4bee __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413c4b70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4dc0_0 * */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4b70_32) == 36, "");

struct s_1413c4dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c4b70_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4b70_16) == 32, "");

// 0x1413c4b70 sub_1413c4b70 (142 bytes)
// likely: the result (heuristic)
struct s_1413c4b70_16 *sub_1413c4b70(void *a1, uint32_t a2)
{
    struct s_1413c4b70_32 *v1;
    struct s_1413c4b70_16 *v2;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    sub_141397d90(local_20, &local_28, a2);
    v1 = *(ptr_u *)a1;
    v2 = (struct s_1413c4b70_16 *)sub_1413c4dc0(v1->f0x8_64, v1->f0x0_64, v1->f0x20_32, local_20, local_28);
    if ((*(uint32_u *)(*(uint64_u *)a1 + 28) & 0x8000000) != 0 && a2 <= 127) {
        v2->f0x1c_32 = v2->f0x1c_32 | 0x8000000;
    }
    return v2;
}
