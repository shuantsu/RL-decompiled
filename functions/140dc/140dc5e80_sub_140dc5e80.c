/* sub_140dc5e80 @ 0x140dc5e80
 * 108 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5ed2 (indirect)
 *   0x140dc5ee2 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140dc5e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc5e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5e80_0) == 24, "");

// 0x140dc5e80 sub_140dc5e80 (108 bytes)
// likely: the result (heuristic)
int32_t sub_140dc5e80(struct s_140dc5e80_0 *a1, void *a2)
{
    void *v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;

    local_28 = 24;
    local_20 = a1->f0x14_32;
    local_24 = 16;
    v1 = *(ptr_u *)a2;
    local_1c = 1;
    local_14 = 0xffff;
    VTCALL(v1, 6)(a2, 4, &local_28) /* likely */;
    return 1;
}
