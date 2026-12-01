/* sub_140d92890 @ 0x140d92890
 * 249 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d928cb (indirect)
 *   0x140d928f4 (indirect)
 *   0x140d9291f (indirect)
 *   0x140d9294c (indirect)
 *   0x140d9295f sub_1403ac8d0
 *   0x140d92974 sub_140da55f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d92890(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d92890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92890_1) == 48, "");

struct s_140d92890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92890_32) == 1888, "");

// 0x140d92890 sub_140d92890 (249 bytes)
// likely: that there is no result (heuristic)
void sub_140d92890(uint64_t a1, struct s_140d92890_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v10;
    uint64_t v2, v4, v7, v11;
    struct s_140d92890_32 *v8;
    uint128_t v9;
    uint64_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = *(ptr_u *)&g_1424fb810;
    v9 = shadow_1;
    local_28 = shadow_3;
    if (v8 != NULL) {
        v10 = (void *)v8->f0x758_64;
        if (v10 != NULL) {
            v11 = VCALL(v10, 86)(v10) /* likely */;
            if (v11 != 0) {
                sub_140da55f0(v11, sub_1403ac8d0(&local_28), v9, 0xffffffffffffffff);
            }
        }
    }
    return;
}
