/* sub_140e815c0 @ 0x140e815c0
 * 302 bytes, 3 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e81600 (indirect)
 *   0x140e81629 (indirect)
 *   0x140e81652 (indirect)
 *   0x140e81682 (indirect)
 *   0x140e816ba (indirect)
 *   0x140e816d9 sub_140f45760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e815c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e81e00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e815c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e815c0_1) == 48, "");

struct s_140ef3a50_0; /* likely: accessed elsewhere (types.h) */

// 0x140e815c0 sub_140e815c0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140e815c0(struct s_140ef3a50_0 *a1, struct s_140e815c0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12;
    uint64_t v2, v3, v5, v7, v9, v14;
    bool v11;
    uint32_t v13;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_14 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_14) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_18 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    shadow_1 = 1;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = shadow_1 != 0;
    v12 = v10 + 1;
    shadow_1 = v11;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v11;
    } else {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
        v13 = shadow_1;
    }
    sub_140f45760(a1, local_14, local_18, shadow_3, v13);
    return;
}
