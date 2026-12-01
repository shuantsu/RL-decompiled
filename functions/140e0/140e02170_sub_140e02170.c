/* sub_140e02170 @ 0x140e02170
 * 211 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e021bb (indirect)
 *   0x140e021e6 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e02170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e02170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02170_1) == 48, "");

struct s_140e02170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02170_0) == 692, "");

// 0x140e02170 sub_140e02170 (211 bytes)
// likely: that there is no result (heuristic)
void sub_140e02170(struct s_140e02170_0 *a1, struct s_140e02170_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v11;
    uint64_t v2, v6, v7, v8, v10;
    uint8_t v3;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    v7 = a1->f0x2a8_64;
    v8 = v7 + ((int64_t)(int32_t)a1->f0x2b0_32 << 3);
    if (v7 >= v8) {
        v9 = 0xffffffff;
        *(uint32_u *)a3 = v9 != -1;
        return;
    }
    v10 = shadow_0;
    v11 = (void *)v7;
    while (*(uint64_u *)v11 != v10) {
        v11 = v11 + 8;
        if ((uint64_t)v11 >= v8) {
            v9 = 0xffffffff;
            *(uint32_u *)a3 = v9 != -1;
            return;
        }
    }
    v9 = (int64_t)((uint64_t)v11 - v7) >> 3;
    *(uint32_u *)a3 = v9 != -1;
    return;
}
