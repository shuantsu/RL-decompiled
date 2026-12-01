/* sub_1400e8320 @ 0x1400e8320
 * 569 bytes, 17 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e8560, unwind sub_1400e8650, unwind sub_1400e8670, unwind sub_1400e8690
 * calls:
 *   0x1400e835b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e8368 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e837c (indirect)
 *   0x1400e838c (indirect)
 *   0x1400e8471 free (import)
 *   0x1400e8541 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_1400e8320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e8320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e8320_1) == 105, "");

// 0x1400e8320 sub_1400e8320 (569 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1400e8320(void *a1, struct s_1400e8320_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21;
    void *v6, *v7, *v12, *v16, *v17, *v22;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    local_a8 = (uint64_t)&g_142002818;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a0, (void *)a2 + 8);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_70, (void *)a2 + 56);
    local_40 = a2->f0x68_8;
    v1 = VCALL(a1, 4)(a1, a3) /* likely */;
    v2 = VCALL(a1, 3)(a1, &local_a8, v1) /* likely */;
    local_a8 = (uint64_t)&g_142002818;
    local_70 = (uint64_t)&g_141fff7e0;
    v3 = local_60;
    v4 = local_58;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)local_50;
    if (v5 != 0) {
        v7 = v6 + (v5 << 3);
        v8 = v5 & 7;
        if (v8 == 0) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v7 = v7 - 8;
                *(uint64_u *)v7 = 0;
                v10 = v10 + 1;
            } while (v8 != v10);
            v9 = v5 - v10;
        }
        if (v5 - 1 >= 7) {
            v11 = 0;
            do {
                v12 = v7 + (v11 << 3);
                *(uint64_u *)(v12 - 8) = 0;
                *(uint64_u *)(v12 - 16) = 0;
                *(uint64_u *)(v12 - 24) = 0;
                *(uint64_u *)(v12 - 32) = 0;
                *(uint64_u *)(v12 - 40) = 0;
                *(uint64_u *)(v12 - 48) = 0;
                *(uint64_u *)(v12 - 56) = 0;
                *(uint64_u *)(v12 - 64) = 0;
                v11 = v11 - 8;
            } while (-v9 != v11);
        }
    }
    free(v6) /* likely */;
    local_a0 = (uint64_t)&g_141fff7e0;
    v13 = local_90;
    v14 = local_88;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)local_80;
    if (v15 == 0) {
        free(v16) /* likely */;
        return v2;
    }
    v17 = v16 + (v15 << 3);
    v18 = v15 & 7;
    if (v18 == 0) {
        v19 = v15;
    } else {
        v20 = 0;
        do {
            v17 = v17 - 8;
            *(uint64_u *)v17 = 0;
            v20 = v20 + 1;
        } while (v18 != v20);
        v19 = v15 - v20;
    }
    if (v15 - 1 >= 7) {
        v21 = 0;
        do {
            v22 = v17 + (v21 << 3);
            *(uint64_u *)(v22 - 8) = 0;
            *(uint64_u *)(v22 - 16) = 0;
            *(uint64_u *)(v22 - 24) = 0;
            *(uint64_u *)(v22 - 32) = 0;
            *(uint64_u *)(v22 - 40) = 0;
            *(uint64_u *)(v22 - 48) = 0;
            *(uint64_u *)(v22 - 56) = 0;
            *(uint64_u *)(v22 - 64) = 0;
            v21 = v21 - 8;
        } while (-v19 != v21);
    }
    free(v16) /* likely */;
    return v2;
}
