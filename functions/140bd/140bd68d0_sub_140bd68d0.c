/* sub_140bd68d0 @ 0x140bd68d0
 * 363 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd6919 (indirect)
 *   0x140bd6944 (indirect)
 *   0x140bd6961 sub_1402d9420
 *   0x140bd69c5 _wcsicmp (import)
 *   0x140bd6a20 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd68d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd68d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd68d0_1) == 48, "");

struct s_140bd68d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[32];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd68d0_0) == 224, "");

// 0x140bd68d0 sub_140bd68d0 (363 bytes)
// likely: that there is no result (heuristic)
void sub_140bd68d0(struct s_140bd68d0_0 *a1, struct s_140bd68d0_1 *a2)
{
    void *v1, *v3, *v4, *v15;
    uint64_t v2, v6, v9, v10, v11, v12, v13, v14, v17;
    int32_t v5, v8;
    uint32_t v7, v16;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0xb0_32;
    if (v5 != 0) {
        v6 = a1->f0xa8_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 160 : 0) | v6) + (((int32_t)sub_1402d9420(&local_18) & ((int64_t)v5 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 * 96;
            v10 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v11 = v9 + a1->f0x68_64;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            if ((uint32_t)_wcsicmp(v12, v10) /* likely */ != 0) goto continue_140bd69cf;
            if (v8 == -1) goto L_b14;
            v13 = a1->f0x68_64 + v9;
            v14 = v13 == 0 ? 0 : v13 + 16;
            if (v14 == 0) goto L_b14;
            v15 = (void *)(v14 + 24);
            if (*(uint8_t *)v15 != 1) goto L_b14;
            a1->f0xd4_32 = a1->f0xd4_32 - 1;
            a1->f0xdc_32 = a1->f0xdc_32 + 1;
            *(uint8_t *)v15 = 3;
            *(uint64_u *)(v14 + 32) = 0;
            goto L_b14;
        continue_140bd69cf:
            v16 = *(uint32_u *)(a1->f0x68_64 + v9 + 88);
            v8 = v16;
        }
    }
L_b14:
    *(uint64_u *)local_10 = 0;
    v17 = local_18;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
