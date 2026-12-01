/* sub_140ebc660 @ 0x140ebc660
 * 346 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc689 (indirect)
 *   0x140ebc717 sub_140762820
 *   0x140ebc72c sub_140324820
 *   0x140ebc772 sub_1402d7bd0
 *   0x140ebc794 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebc660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebc660_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ebc660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[56];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc660_0) == 540, "");

struct s_140ebc660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc660_32) == 24, "");

// 0x140ebc660 sub_140ebc660 (346 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc660(struct s_140ebc660_0 *a1, void *a2, void *a3)
{
    int32_t v1, v2, v6, v10, v12, v13, v14, v15;
    uint64_t v3, v9, v16, v17;
    uint32_t v4, v8;
    void *v5, *v11;
    struct s_140ebc660_32 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (uint32_t)VCALL(a2, 78)(a2) /* likely */;
    v2 = a1->f0x218_32;
    if (v2 != 0) {
        v3 = a1->f0x210_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 520 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = (void *)a1->f0x1d0_64;
        v6 = v4;
        while (v6 != -1) {
            v7 = v5 + ((int64_t)v6 << 5);
            if (*(uint32_u *)v7 == (uint32_t)v1) {
                if (v7 != NULL) goto L_b10;
                break;
            }
            v8 = *(uint32_u *)((void *)v7 + 24);
            v6 = v8;
        }
    }
    local_28 = v1;
    local_20 = 0;
    local_38 = 0;
    local_18 = 0;
    local_30 = 0;
    sub_140762820((void *)a1 + 464, &shadow_1, &local_28, 0);
    local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v7 = (struct s_140ebc660_32 *)(((int64_t)(int32_t)shadow_1 << 5) + a1->f0x1d0_64);
L_b10:
    v10 = v7->f0x10_32;
    if (v10 >= 1) {
        v11 = (void *)v7->f0x8_64;
        v12 = 0;
        do {
            if (*(uint64_u *)v11 == (uint64_t)a3) {
                return;
            }
            v13 = v12 + 1;
            v11 = v11 + 8;
            v12 = v13;
        } while (v12 < v10);
    }
    v14 = v10 + 1;
    v7->f0x10_32 = v14;
    v15 = v7->f0x14_32;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
        v7->f0x14_32 = v16;
        v17 = v7->f0x8_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            v7->f0x8_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v7->f0x8_64 + ((int64_t)v10 << 3)) = a3;
    return;
}
