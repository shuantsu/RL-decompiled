/* sub_140dfb260 @ 0x140dfb260
 * 443 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfb2a3 (indirect)
 *   0x140dfb2d6 (indirect)
 *   0x140dfb301 (indirect)
 *   0x140dfb31b QueryPerformanceCounter (import)
 *   0x140dfb3b2 sub_140e51440
 *   0x140dfb403 sub_140324820
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfb260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfb260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb260_1) == 48, "");

struct s_140dfb260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dfb260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb260_32) == 88, "");

struct s_140dfb260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140dfb260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb260_33) == 144, "");

struct s_140dfb260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dfb260_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140dfb260_34 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb260_34) == 156, "");

struct s_140dfb260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb260_35) == 492, "");

// 0x140dfb260 sub_140dfb260 (443 bytes)
// likely: that there is no result (heuristic)
void sub_140dfb260(uint64_t a1, struct s_140dfb260_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v11;
    struct s_140dfb260_32 *v7;
    uint32_t v8, v9;
    struct s_140dfb260_33 *v10;
    struct s_140dfb260_34 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140dfb260_32 *)shadow_3;
    v8 = shadow_1;
    if (v8 != 0) {
        v9 = v8;
    } else {
        QueryPerformanceCounter(&local_58) /* likely */;
        v9 = f64_to_i32_trunc((double)(int64_t)local_58 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0);
    }
    shadow_2 = v9;
    local_50 = 0;
    local_48 = 0;
    v10 = (struct s_140dfb260_33 *)v7->f0x50_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_140dfb260_34 *)v10->f0x88_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            for (;;) {
                if ((*(uint32_u *)(v12->f0x50_64 + 488) & 0x8000) != 0) break;
                v12 = (struct s_140dfb260_34 *)v12->f0x60_64;
                if (v12 == NULL) {
                    v11 = 0;
                    goto L_b18;
                }
            }
            if (v12 == NULL) {
                v11 = 0;
            } else {
                do {
                    sub_140e51440(a1, v12, (void *)v7 + (int32_t)v12->f0x98_32, &shadow_2, &local_50);
                    v12 = (struct s_140dfb260_34 *)v12->f0x60_64;
                    if (v10 == NULL) continue;
                    if (v12 == NULL) {
                        v10 = NULL;
                    } else {
                        for (;;) {
                            if ((*(uint32_u *)(v12->f0x50_64 + 488) & 0x8000) != 0) break;
                            v12 = (struct s_140dfb260_34 *)v12->f0x60_64;
                            if (v12 == NULL) {
                                v10 = NULL;
                                break;
                            }
                        }
                    }
                } while (v12 != NULL);
                v11 = local_50;
            }
        }
    }
L_b18:
    local_48 = 0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint32_u *)a3 = v9;
    return;
}
