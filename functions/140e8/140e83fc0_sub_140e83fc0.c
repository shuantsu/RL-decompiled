/* sub_140e83fc0 @ 0x140e83fc0
 * 404 bytes, 21 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e84015 (indirect)
 *   0x140e84040 (indirect)
 *   0x140e840b7 sub_1402d7bd0
 *   0x140e840db sub_140324c10
 *   0x140e84123 sub_140324820
 *   0x140e8413d sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e83fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e83fc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83fc0_2) == 16, "");

struct s_140e83fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83fc0_1) == 48, "");

struct s_140e83fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83fc0_0) == 108, "");

struct s_140e83fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83fc0_32) == 337, "");

// 0x140e83fc0 sub_140e83fc0 (404 bytes)
// likely: that there is no result (heuristic)
void sub_140e83fc0(struct s_140e83fc0_0 *a1, struct s_140e83fc0_1 *a2, struct s_140e83fc0_2 *a3)
{
    void *v1, *v3, *v4, *v6;
    uint8_t v2;
    uint64_t v5, v9, v11, v14, v16;
    int32_t v7, v10, v13, v15;
    uint32_t v8;
    struct s_140e83fc0_32 *v12;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = 0;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_1;
    shadow_3 = v5;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    shadow_0 = 1;
    if ((int32_t)a1->f0x68_32 < 1) {
        v6 = NULL;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v7 = 0;
        v8 = 0;
        v6 = NULL;
        v10 = 0;
        do {
            v11 = a1->f0x60_64 + v9;
            v12 = *(ptr_u *)v11;
            if (v12 == NULL || (v12->f0x150_8 & 1) != 0 || v12->f0x60_64 != v5) goto continue_b12;
            v13 = v7 + 1;
            *(uint32_u *)local_50 = v13;
            if (v13 > (int32_t)v8) {
                v14 = sub_1402d7bd0((uint32_t)v13, v8, 8);
                v8 = v14;
                *(uint32_u *)&local_50[4] = v14;
                if (v6 != NULL || (int32_t)v14 >= 1) {
                    v6 = (void *)sub_140324c10(v6, (uint32_t)(v14 << 3), 8) /* likely */;
                    local_58 = (uint64_t)v6;
                }
            }
            *(uint64_u *)(v6 + ((int64_t)v7 << 3)) = *(uint64_u *)v11;
            v5 = shadow_3;
            v7 = v13;
        continue_b12:
            v15 = v10 + 1;
            v9 = v9 + 8;
            v10 = v15;
        } while (v10 < (int32_t)a1->f0x68_32);
        a3 = (struct s_140e83fc0_2 *)shadow_2;
    }
    if ((void *)a3 != &local_58) {
        v16 = a3->f0x0_64;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        a3->f0x0_64 = (uint64_t)v6;
        a3->f0x8_32 = v7;
        a3->f0xc_32 = v8;
        v6 = NULL;
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
