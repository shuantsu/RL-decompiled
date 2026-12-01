/* sub_140664850 @ 0x140664850
 * 398 bytes, 6 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066488d (indirect)
 *   0x1406648ba (indirect)
 *   0x1406648e6 (indirect)
 *   0x140664912 (indirect)
 *   0x140664967 (indirect)
 *   0x14066499e (indirect)
 *   0x1406649cd (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140664850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140664850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664850_1) == 48, "");

struct s_140664850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_140664850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664850_0) == 648, "");

struct s_140664850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664850_32) == 716, "");

// 0x140664850 sub_140664850 (398 bytes)
// likely: that there is no result (heuristic)
void sub_140664850(struct s_140664850_0 *a1, struct s_140664850_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v12, *v14, *v16;
    uint64_t v2, v3, v5, v7, v9, v13, v18, v19;
    struct s_140664850_32 *v10;
    uint32_t v11, v17;
    bool v15;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_20 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_20) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    local_28 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    v10 = (struct s_140664850_32 *)a1->f0x280_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (v10->f0x2c8_32 >> 2) & 1;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v11;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = shadow_0 != 0;
    v16 = v14 + 1;
    shadow_0 = v15;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 != 65) {
        v17 = v15;
    } else {
        v18 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v18, a2, 0) /* likely */;
        v17 = shadow_0;
    }
    v19 = *(uint64_u *)(a1->f0x0_64 + 2032);
    ((fn_t)v19)(a1, local_20, local_28, v19, shadow_1, v17) /* likely */;
    return;
}
