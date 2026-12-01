/* sub_140e83ad0 @ 0x140e83ad0
 * 272 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e83b1b (indirect)
 *   0x140e83b46 (indirect)
 *   0x140e83bc2 sub_140f06e90
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e83ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e83ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83ad0_1) == 48, "");

struct s_140e83ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[56];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83ad0_0) == 380, "");

// 0x140e83ad0 sub_140e83ad0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_140e83ad0(struct s_140e83ad0_0 *a1, struct s_140e83ad0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v11, *v14;
    uint64_t v2, v6, v9, v12, v16;
    uint8_t v3;
    int32_t v7, v13;
    uint32_t v8, v10, v15;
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
    v7 = a1->f0x178_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = a1->f0x170_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 360 : 0) | v9) + ((((int64_t)v7 - 1) & *(int32_u *)shadow_0) << 2));
        if (v10 == -1) {
            v8 = 0;
        } else {
            v11 = (void *)a1->f0x130_64;
            v12 = *(uint64_u *)shadow_0;
            v13 = v10;
            for (;;) {
                v14 = v11 + (int64_t)v13 * 20;
                if (*(uint64_u *)v14 == v12) break;
                v15 = *(uint32_u *)(v14 + 12);
                if (v15 == -1) {
                    v8 = 0;
                    goto L_b10;
                }
                v13 = v15;
            }
            v16 = v14 == NULL ? 0 : (uint64_t)v14 + 8;
            if (v16 == 0) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)v16;
            }
        }
    }
L_b10:
    *(uint64_u *)a3 = sub_140f06e90(a1, v8);
    return;
}
