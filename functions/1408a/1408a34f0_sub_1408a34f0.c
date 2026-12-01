/* sub_1408a34f0 @ 0x1408a34f0
 * 495 bytes, 22 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a3544 (indirect)
 *   0x1408a3560 (indirect)
 *   0x1408a35a4 (indirect)
 *   0x1408a35cf (indirect)
 *   0x1408a35f3 _wcsicmp (import)
 *   0x1408a3615 sub_140874ef0
 *   0x1408a364d sub_140324c10
 *   0x1408a3662 memcpy (import)
 *   0x1408a3684 sub_140324c10
 *   0x1408a3694 sub_140324820
 *   0x1408a36a7 sub_140324820
 *   0x1408a36bd sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb4284 g_141cb4284 arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1408a34f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140874ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408a34f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a34f0_1) == 48, "");

struct s_140874ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408a34f0 sub_1408a34f0 (495 bytes)
// likely: the result (heuristic)
uint64_t sub_1408a34f0(struct s_140874ef0_0 *a1, struct s_1408a34f0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10, v11, v12, v14, v15, v17, v18, v19;
    int32_t v13;
    uint32_t v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_38;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, &g_141cb4284) /* likely */ == 0) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    }
    sub_140874ef0(a1, &local_28, v10);
    v11 = local_28;
    if (v5 == (uint64_t)&local_28) {
        v12 = (uint64_t)&local_28;
    } else {
        v13 = *(uint32_u *)local_20;
        v14 = v5 + 8;
        *(uint32_u *)v14 = 0;
        v15 = v5 + 12;
        v16 = *(uint32_u *)v15;
        if (v13 < 1) {
            if (v16 == 0) {
                v12 = v16;
            } else {
                *(uint32_u *)v15 = 0;
                v17 = *(uint64_u *)v5;
                if (v17 == 0) {
                    v12 = v16;
                } else {
                    v12 = sub_140324c10(v17, 0, 8) /* likely */;
                    *(uint64_u *)v5 = v12;
                }
            }
        } else {
            if (v16 != (uint32_t)v13) {
                *(uint32_u *)v15 = v13;
                *(uint64_u *)v5 = sub_140324c10(*(uint64_u *)v5, (uint32_t)(v13 << 3), 8) /* likely */;
            }
            v12 = memcpy(*(uint64_u *)v5, v11, (int64_t)v13 << 3) /* likely */;
            *(uint32_u *)v14 = v13;
        }
    }
    if (v11 != 0) {
        v12 = sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        v12 = sub_140324820(v18) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        v12 = sub_140324820(v19) /* likely */;
    }
    return v12;
}
