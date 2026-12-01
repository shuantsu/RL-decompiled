/* sub_140dfbf70 @ 0x140dfbf70
 * 280 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfbfba (indirect)
 *   0x140dfbfe0 (indirect)
 *   0x140dfc00b (indirect)
 *   0x140dfc021 sub_140e33c70
 *   0x140dfc06f sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfbf70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfbf70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfbf70_1) == 48, "");

struct s_140dfbf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfbf70_0) == 132, "");

struct s_140dfbf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfbf70_32) == 120, "");

struct s_140dfbf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfbf70_33) == 104, "");

// 0x140dfbf70 sub_140dfbf70 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140dfbf70(struct s_140dfbf70_0 *a1, struct s_140dfbf70_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v10, *v11;
    uint64_t v2, v4, v9, v12;
    struct s_140dfbf70_32 *v7;
    struct s_140dfbf70_33 *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0;
    local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    shadow_0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140dfbf70_32 *)sub_140e33c70(a1, (void *)a1 + 136, &local_28, shadow_0);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = v7->f0x70_64;
        v10 = (void *)a1->f0x78_64;
        v11 = v10 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
        if (v10 == v11) {
            v8 = NULL;
        } else {
            for (;;) {
                v8 = *(ptr_u *)v10;
                if (v8 != NULL && v8->f0x60_64 == v9) break;
                v10 = v10 + 8;
                if (v10 == v11) {
                    v8 = NULL;
                    break;
                }
            }
        }
    }
    *(ptr_u *)a3 = v8;
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
