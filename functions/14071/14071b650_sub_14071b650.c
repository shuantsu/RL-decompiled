/* sub_14071b650 @ 0x14071b650
 * 362 bytes, 15 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b68b sub_1404c3c10
 *   0x14071b69e sub_140324820
 *   0x14071b6d0 sub_140324c10
 *   0x14071b70b sub_140324c10
 *   0x14071b743 sub_1402d7bd0
 *   0x14071b764 sub_140324c10
 *   0x14071b77e sub_1406fbfb0
 *   0x14071b789 sub_1404c3c10
 *   0x14071b799 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14071b650(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b650_0) == 112, "");

struct s_1406fbfb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14071b650 sub_14071b650 (362 bytes)
// likely: that there is no result (heuristic)
void sub_14071b650(struct s_14071b650_0 *a1)
{
    int32_t v1, v9, v10, v11;
    uint64_t v2, v3, v6, v7, v8, v12, v13, v14;
    void *v4, *v5;
    uint8_t local_38[16];
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x60_64;
            sub_1404c3c10(v4 + 16 + v2);
            v5 = v4 + v2;
            *(uint64_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 48;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x68_32 = 0;
    if (a1->f0x6c_32 != 0) {
        a1->f0x6c_32 = 0;
        v7 = a1->f0x60_64;
        if (v7 != 0) {
            a1->f0x60_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    local_18 = 0;
    *(uint32_u *)&local_38[12] = 8;
    *(uint32_u *)&local_38[8] = 8;
    v8 = sub_140324c10(*(uint64_u *)local_38, 16, 8) /* likely */;
    *(uint64_u *)local_38 = v8;
    *(uint64_u *)v8 = 0x61006600650044;
    *(uint64_u *)((void *)v8 + 8) = 0x74006c0075;
    local_18 = u128(0x3f800000bf800000, 0x3f80000000000000);
    v9 = a1->f0x68_32;
    v10 = v9 + 1;
    a1->f0x68_32 = v10;
    v11 = a1->f0x6c_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 48);
        a1->f0x6c_32 = v12;
        v13 = a1->f0x60_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0x60_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 4, 8) /* likely */;
        }
    }
    sub_1406fbfb0((int64_t)v9 * 48 + a1->f0x60_64, local_38);
    sub_1404c3c10(&local_28);
    v14 = *(uint64_u *)local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
