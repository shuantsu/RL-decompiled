/* sub_140954120 @ 0x140954120
 * 74 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140954148 sub_140396550
 *   0x14095415b sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141cec4d0 u"Server requested file: Refused"
 *   0x141cec510 u"Client requested file: Allowed"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140954120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140954120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140954120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954120_0) == 208, "");

struct s_140954120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954120_32) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140954120 sub_140954120 (74 bytes)
// likely: the result (heuristic)
int32_t sub_140954120(struct s_140954120_0 *a1)
{
    struct s_140396550_0 *v1;

    v1 = *(ptr_u *)&g_1422b1420;
    if (*(uint64_u *)(a1->f0xc8_64 + 208) == 0) {
        sub_140396550(v1, 772, u"Client requested file: Allowed") /* likely */;
        return 1;
    }
    sub_140396550(v1, 772, u"Server requested file: Refused") /* likely */;
    return 0;
}
