/* sub_140de8340 @ 0x140de8340
 * 319 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de8383 (indirect)
 *   0x140de83ae (indirect)
 *   0x140de83d9 (indirect)
 *   0x140de841b sub_140324c10
 *   0x140de8445 memcpy (import)
 *   0x140de8451 (indirect)
 *   0x140de8464 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de8340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8340_1) == 48, "");

struct s_140de8340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[224];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8340_0) == 372, "");

// 0x140de8340 sub_140de8340 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140de8340(struct s_140de8340_0 *a1, struct s_140de8340_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v12;
    uint64_t v2, v4, v8, v9, v13;
    int32_t v7, v11;
    uint32_t v10;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    a1->f0x170_32 = shadow_0;
    if ((void *)&a1->f0x160_64 != &local_18) {
        v7 = *(uint32_u *)local_10;
        a1->f0x16c_32 = v7;
        a1->f0x168_32 = v7;
        v8 = a1->f0x160_64;
        if (v8 != 0 || v7 >= 1) {
            v9 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
            a1->f0x160_64 = v9;
            v10 = *(uint32_u *)local_10;
        } else {
            v10 = v7;
            v9 = 0;
        }
        v11 = a1->f0x168_32;
        if (v11 != 0) {
            memcpy(v9, v10 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v11 << 1) /* likely */;
        }
    }
    v12 = (void *)a1->f0x78_64;
    VCALL(v12, 1)(v12) /* likely */;
    *(uint64_u *)local_10 = 0;
    v13 = local_18;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
