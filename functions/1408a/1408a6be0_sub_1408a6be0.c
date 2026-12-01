/* sub_1408a6be0 @ 0x1408a6be0
 * 159 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a6c2a (indirect)
 *   0x1408a6c62 (indirect)
 *   0x1408a6c6e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a6be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a6be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6be0_0) == 256, "");

struct s_1408a6be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a6be0_1) == 48, "");

// 0x1408a6be0 sub_1408a6be0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1408a6be0(struct s_1408a6be0_0 *a1, struct s_1408a6be0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v8, v9;
    void *v3, *v5, *v7;
    bool v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xfc_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = a2->f0x20_64;
    shadow_0 = (v1 >> 11) & 1;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v2, a2, &shadow_0) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = shadow_0 != 0;
    v7 = v5 + 1;
    shadow_0 = v6;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 != 65) {
        v8 = v6;
    } else {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
        v8 = shadow_0;
    }
    VCALL(a1, 105)(a1, v8) /* likely */;
    return;
}
