/* sub_140def900 @ 0x140def900
 * 144 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140def940 (indirect)
 *   0x140def962 sub_1403a9c70
 *   0x140def975 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512dc0 g_142512dc0 read 8
 * interface:
 *   signature: void sub_140def900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140def900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def900_1) == 48, "");

struct s_140def900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140def900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def900_0) == 72, "");

struct s_140def900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def900_32) == 8, "");

// 0x140def900 sub_140def900 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140def900(struct s_140def900_0 *a1, struct s_140def900_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v5, v6;
    struct s_140def900_32 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140def900_32 *)a1->f0x40_64;
    v5 = *(uint64_u *)&g_142512dc0;
    shadow_0 = (uint64_t)a1;
    v6 = *(uint64_u *)(v4->f0x0_64 + 536);
    ((fn_t)v6)(v4, sub_1403a9c70(v4, v5, 0), &shadow_0, 0) /* likely */;
    *(ptr_u *)a3 = a1;
    return;
}
