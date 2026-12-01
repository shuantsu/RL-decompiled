/* sub_140e74f10 @ 0x140e74f10
 * 176 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e74f59 (indirect)
 *   0x140e74f84 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i32@rax sub_140e74f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e74f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74f10_1) == 48, "");

struct s_140e74f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74f10_0) == 116, "");

// 0x140e74f10 sub_140e74f10 (176 bytes)
// likely: the result (heuristic)
int32_t sub_140e74f10(struct s_140e74f10_0 *a1, struct s_140e74f10_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v11;
    uint64_t v2, v6;
    uint8_t v3;
    int32_t v7, v10, v12;
    uint32_t v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0x70_32;
    if (v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = shadow_0;
        v11 = (void *)a1->f0x68_64;
        v9 = 0;
        v8 = 0;
        while (v10 >= *(int32_u *)v11) {
            v8 = v9;
            v12 = v9 + 1;
            if (v12 >= v7) {
                v9 = v12;
                break;
            }
            v11 = v11 + 4;
            v9 = v12;
        }
    }
    *(uint32_u *)a3 = v8;
    return v9;
}
