/* sub_140e81160 @ 0x140e81160
 * 407 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e811b9 (indirect)
 *   0x140e811f7 (indirect)
 *   0x140e81204 sub_140f223e0
 *   0x140e81232 sub_140324820
 *   0x140e8124b sub_140324820
 *   0x140e81267 sub_140324820
 *   0x140e8128e sub_140ea25c0
 *   0x140e812b5 sub_140324820
 *   0x140e812d8 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e81160(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e81160_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81160_2) == 16, "");

struct s_140e81160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81160_1) == 48, "");

struct s_140e81160_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81160_32) == 16, "");

// 0x140e81160 sub_140e81160 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140e81160(uint64_t a1, struct s_140e81160_1 *a2, struct s_140e81160_2 *a3)
{
    void *v1, *v4, *v5, *v11, *v13, *v20;
    uint64_t v2, v3, v8, v9, v10, v12, v14, v15, v17, v18, v19, v21, v22;
    struct s_140e81160_32 *v6;
    int32_t v7, v16;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[16];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v6 = (struct s_140e81160_32 *)sub_140f223e0(a1, local_28, v3 != 0 ? v3 : (uint64_t)&local_38);
    if ((void *)a3 != v6) {
        v7 = a3->f0x8_32;
        if (v7 >= 1) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = v8 + a3->f0x0_64;
                *(uint64_u *)(v10 + 80) = 0;
                v11 = (void *)(v10 + 72);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v11 = 0;
                }
                *(uint64_u *)(v10 + 56) = 0;
                v13 = (void *)(v10 + 48);
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    *(uint64_u *)v13 = 0;
                }
                v8 = v8 + 88;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v15 = a3->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a3->f0x0_64 = v6->f0x0_64;
        v6->f0x0_64 = 0;
        a3->f0x8_32 = v6->f0x8_32;
        a3->f0xc_32 = v6->f0xc_32;
        v6->f0x8_64 = 0;
    }
    sub_140ea25c0(local_28);
    v16 = *(uint32_u *)local_30;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = local_38 + v17;
            *(uint64_u *)(v19 + 56) = 0;
            v20 = (void *)(v19 + 48);
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v17 = v17 + 72;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
