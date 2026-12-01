/* sub_140664580 @ 0x140664580
 * 324 bytes, 6 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406645b6 (indirect)
 *   0x1406645e5 (indirect)
 *   0x140664611 (indirect)
 *   0x140664659 (indirect)
 *   0x140664690 (indirect)
 *   0x1406646b0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140664580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140664580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664580_1) == 48, "");

struct s_140664580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_140664580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664580_0) == 648, "");

struct s_140664580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664580_32) == 716, "");

// 0x140664580 sub_140664580 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140664580(struct s_140664580_0 *a1, struct s_140664580_1 *a2)
{
    void *v1, *v4, *v6, *v10, *v12, *v14;
    uint64_t v2, v3, v5, v7, v11, v16;
    struct s_140664580_32 *v8;
    uint32_t v9, v15;
    bool v13;
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_28) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (struct s_140664580_32 *)a1->f0x280_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x2c8_32 >> 2) & 1;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v9;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = shadow_0 != 0;
    v14 = v12 + 1;
    shadow_0 = v13;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 != 65) {
        v15 = v13;
    } else {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
        v15 = shadow_0;
    }
    VCALL(a1, 253)(a1, local_28, shadow_3, shadow_1, v15) /* likely */;
    return;
}
