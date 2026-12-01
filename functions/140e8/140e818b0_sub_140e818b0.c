/* sub_140e818b0 @ 0x140e818b0
 * 266 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e818fa (indirect)
 *   0x140e81925 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e818b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e818b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e818b0_1) == 48, "");

struct s_140e818b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e818b0_0) == 196, "");

// 0x140e818b0 sub_140e818b0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_140e818b0(struct s_140e818b0_0 *a1, struct s_140e818b0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10, *v13;
    uint64_t v2, v6, v8, v11, v15;
    uint8_t v3;
    int32_t v7, v12;
    uint32_t v9, v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    *(uint64_u *)shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0xc0_32;
    if (v7 == 0) {
        *(uint32_u *)a3 = 0xffffffff;
        return;
    }
    v8 = a1->f0xb8_64;
    v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 176 : 0) | v8) + ((((int64_t)v7 - 1) & *(int32_u *)shadow_0) << 2));
    if (v9 == -1) {
        *(uint32_u *)a3 = 0xffffffff;
        return;
    }
    v10 = (void *)a1->f0x78_64;
    v11 = *(uint64_u *)shadow_0;
    v12 = v9;
    for (;;) {
        v13 = v10 + (int64_t)v12 * 20;
        if (*(uint64_u *)v13 == v11) break;
        v14 = *(uint32_u *)(v13 + 12);
        if (v14 == -1) {
            *(uint32_u *)a3 = 0xffffffff;
            return;
        }
        v12 = v14;
    }
    v15 = v13 == NULL ? 0 : (uint64_t)v13 + 8;
    if (v15 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)v15;
        return;
    }
    *(uint32_u *)a3 = 0xffffffff;
    return;
}
