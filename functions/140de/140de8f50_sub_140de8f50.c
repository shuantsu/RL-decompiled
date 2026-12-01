/* sub_140de8f50 @ 0x140de8f50
 * 189 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de8f85 (indirect)
 *   0x140de8f9e sub_140e3b910
 *   0x140de8fad sub_140e47c60
 *   0x140de8fc5 sub_140324820
 *   0x140de8ffc sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de8f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8f50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8f50_2) == 16, "");

struct s_140de8f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140de8f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8f50_0) == 136, "");

struct s_140de8f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8f50_1) == 48, "");

struct s_140de8f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8f50_32) == 108, "");

// 0x140de8f50 sub_140de8f50 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140de8f50(struct s_140de8f50_0 *a1, struct s_140de8f50_1 *a2, struct s_140de8f50_2 *a3)
{
    void *v1, *v2;
    struct s_140de8f50_32 *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (struct s_140de8f50_32 *)a1->f0x80_64;
    if (v3 == NULL || v3->f0x68_32 == 0) {
        sub_140e47c60(a1, &local_18);
    } else {
        sub_140e3b910(v3, &local_18);
    }
    if ((void *)a3 == &local_18) {
        v4 = local_18;
    } else {
        v5 = a3->f0x0_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        a3->f0x0_64 = local_18;
        local_18 = 0;
        a3->f0x8_32 = *(uint32_u *)local_10;
        a3->f0xc_32 = *(uint32_u *)&local_10[4];
        v4 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
