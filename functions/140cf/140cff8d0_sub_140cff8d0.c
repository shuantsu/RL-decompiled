/* sub_140cff8d0 @ 0x140cff8d0
 * 131 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cff90e (indirect)
 *   0x140cff945 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140cff8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cff8d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cff8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cff8d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff8d0_0) == 104, "");

struct s_140cff8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff8d0_32) == 72, "");

// 0x140cff8d0 sub_140cff8d0 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_140cff8d0(struct s_140cff8d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140cff8d0_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5, v6, v7;
    uint8_t local_68[32];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140cff8d0_32 *)a1->f0x60_64;
    v2 = (void *)a5;
    if (v1 == NULL) {
        v3 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    } else {
        v4 = (void *)v1->f0x40_64;
        v3 = VCALL(v4, 18)(v4, &local_48) /* likely */;
        v5 = local_40;
        *(uint32_u *)a2 = local_48;
        v6 = local_44;
        *(uint32_u *)a4 = v5;
        v7 = local_3c;
        *(uint32_u *)a3 = v6;
        *(uint32_u *)v2 = v7;
    }
    return v3;
}
