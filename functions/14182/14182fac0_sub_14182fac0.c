/* sub_14182fac0 @ 0x14182fac0
 * 668 bytes, 23 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182fb11 (indirect)
 *   0x14182fb8a (indirect)
 *   0x14182fc00 sub_141753c30
 *   0x14182fc24 (indirect)
 *   0x14182fd1a (indirect)
 *   0x14182fd46 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14182fac0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182fac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fac0_0) == 160, "");

struct s_14182fac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fac0_32) == 48, "");

struct s_14182fac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182fac0_33) == 48, "");

// 0x14182fac0 sub_14182fac0 (668 bytes)
// likely: the result (heuristic)
uint64_t sub_14182fac0(struct s_14182fac0_0 *a1)
{
    uint32_t v1, v7, v9, v12, v13, v18;
    void *v2, *v8, *v10, *v11, *v17, *v23, *v24;
    uint64_t v3, v4, v6, v14, v15, v16, v20, v21, v22;
    int64_t v5, v19;
    uint8_t local_88[48];
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_34;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (void *)a1->f0x28_64;
            v3 = (uint64_t)v1 << 3;
            VCALL(v2, 18)(v2, *(uint64_u *)(*(uint64_u *)(v3 + a1->f0x70_64) + 40)) /* likely */;
            if ((uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3) == 0) goto continue_b10;
            v4 = a1->f0x40_64;
            v5 = a1->f0x48_64 - v4;
            v6 = *(uint64_u *)(v3 + a1->f0x70_64);
            v7 = 0;
            for (;;) {
                v8 = (void *)(v4 + ((uint64_t)v7 << 3));
                if (*(uint64_u *)v8 == v6) break;
                v9 = v7 + 1;
                if (v9 >= (uint32_t)((uint64_t)v5 >> 3)) goto continue_b10;
                v7 = v9;
            }
            v10 = (void *)a1->f0x48_64;
            if (v7 != (uint32_t)(((uint64_t)v10 - v4) >> 3) - 1) {
                *(uint64_u *)v8 = *(uint64_u *)(v10 - 8);
            }
            a1->f0x48_64 = a1->f0x48_64 - 8;
            v11 = *(ptr_u *)(v3 + a1->f0x70_64);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1, v4, v6) /* likely */;
            }
        continue_b10:
            v12 = v1 + 1;
            v1 = v12;
        } while (v1 < (uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3));
    }
    a1->f0x78_64 = a1->f0x70_64;
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) != 0) {
        v13 = 0;
        do {
            v14 = (uint64_t)v13 << 3;
            v15 = *(uint64_u *)(v14 + a1->f0x58_64);
            v16 = a1->f0x48_64;
            if (a1->f0x50_64 <= v16) {
                sub_141753c30((void *)a1 + 64, (uint32_t)(((int64_t)(v16 - a1->f0x40_64) >> 3 << 1) + 2));
            }
            *(uint64_u *)a1->f0x48_64 = v15;
            a1->f0x48_64 = a1->f0x48_64 + 8;
            v17 = (void *)a1->f0x28_64;
            VCALL(v17, 19)(v17, *(uint64_u *)(*(uint64_u *)(v14 + a1->f0x58_64) + 40)) /* likely */;
            v18 = v13 + 1;
            v13 = v18;
        } while (v13 < (uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3));
    }
    a1->f0x60_64 = a1->f0x58_64;
    v19 = a1->f0x98_64 - a1->f0x90_64;
    if ((uint32_t)((uint64_t)v19 >> 5) == 0) {
        v20 = v19 >> 5;
    } else {
        v21 = a1->f0x90_64;
        local_58 = 0;
        local_3c = 0;
        v22 = a1->f0x98_64 - v21;
        local_34 = 0;
        v23 = (void *)a1->f0x28_64;
        shadow_0 = (uint32_t)(v22 >> 5);
        local_28 = 0;
        local_38 = 32;
        local_48 = 32;
        local_44 = 32;
        local_40 = 32;
        VCALL(v23, 22)(v23, local_88, 1, 0, &shadow_0, v21 + 4, v21 + 16, v21 + 28, 0, v21) /* likely */;
        v20 = a1->f0x90_64;
        a1->f0x98_64 = v20;
    }
    if (a1->f0x88_8 != 0) {
        v24 = (void *)a1->f0x28_64;
        v20 = VCALL(v24, 23)(v24) /* likely */;
        a1->f0x88_8 = 0;
    }
    return v20;
}
