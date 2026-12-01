/* sub_1412db2e0 @ 0x1412db2e0
 * 782 bytes, 28 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412db2ec __chkstk
 *   0x1412db378 (indirect)
 *   0x1412db425 (indirect)
 *   0x1412db459 (indirect)
 *   0x1412db4b8 (indirect)
 *   0x1412db4da (indirect)
 *   0x1412db52f (indirect)
 *   0x1412db55a (indirect)
 *   0x1412db572 (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412db2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412da780_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1412db2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db2e0_0) == 392, "");

// 0x1412db2e0 sub_1412db2e0 (782 bytes)
// likely: the result (heuristic)
int32_t sub_1412db2e0(struct s_1412db2e0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v11, v15, v17, v19;
    uint32_t v6, v7, v8, v9, v10, v12, v16, v18, v21;
    uint8_t v13, v20;
    void *v14;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    __chkstk();
    v2 = a1->f0x180_64;
    v3 = a1->f0x168_64;
    v4 = a1->f0x38_64;
    local_40 = v2;
    v5 = v4 + a4;
    local_48 = v3;
    if (v5 > 0xfffffffe0 || v5 < a4) {
        return 0xffffffff;
    }
    v6 = a1->f0x170_32;
    a1->f0x38_64 = v5;
    local_50 = (uint64_t)&a1->f0x40_64;
    if (a1->f0x174_32 == 0) {
        local_50 = (uint64_t)&a1->f0x40_64;
        v7 = v6;
    } else {
        if (a4 == 0) {
            ((fn_t)a1->f0x160_64)((void *)a1 + 64, (void *)a1 + 96) /* likely */;
            a1->f0x174_32 = 0;
            return 0;
        }
        *(uint128_u *)((void *)a1 + 392) = *(uint128_u *)&a1->f0x40_64;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x174_32 = 0;
        v7 = 16;
        v6 = 16;
    }
    v8 = a1->f0xc_32;
    v9 = v7 & 0xf;
    local_58 = v9;
    v10 = bswap32(v8);
    if (v9 == 0) {
        v11 = v9;
    } else {
        v11 = v9;
        for (;;) {
            if (a4 == 0) {
                if ((uint32_t)v11 == 0) {
                    v12 = v7;
                    break;
                }
                a1->f0x170_32 = v7;
                return 0;
            }
            a4 = a4 - 1;
            v13 = *(uint8_t *)((void *)a1 + v11 + 16) ^ *(uint8_t *)a2;
            a2 = a2 + 1;
            *(uint8_t *)a3 = v13;
            a3 = a3 + 1;
            v12 = v7 + 1;
            v9 = ((uint32_t)v11 + 1) & 0xf;
            local_58 = v9;
            *(uint8_t *)((void *)a1 + v7 + 392) = v13;
            if (v9 == 0) {
                v11 = v9;
                break;
            }
            v11 = v9;
            v7 = v12;
        }
        ((fn_t)v3)((void *)a1 + 64, (void *)a1 + 96, (void *)a1 + 392, v12) /* likely */;
        v7 = 0;
        v6 = 0;
    }
    v14 = (void *)a1 + 96;
    if (a4 >= 16) {
        if (v7 != 0) {
            ((fn_t)v3)((void *)a1 + 64, v14, (void *)a1 + 392, v7) /* likely */;
            v7 = 0;
            v6 = 0;
        }
    }
    if (a4 >= 3072) {
        v15 = a4 / 3072;
        a4 = a4 % 3072;
        do {
            ((fn_t)v1)(a2, a3, 192, v2, a1) /* likely */;
            v16 = v10 + 192;
            a1->f0xc_32 = bswap32(v16);
            ((fn_t)v3)((void *)a1 + 64, v14, a3, 3072) /* likely */;
            a3 = a3 + 3072;
            a2 = a2 + 3072;
            v10 = v16;
            v15 = v15 - 1;
        } while (v15 != 0);
        v10 = v16;
        v11 = v9;
        v7 = v6;
    }
    v17 = a4 & 0xfffffffffffffff0;
    if (v17 != 0) {
        ((fn_t)v1)(a2, a3, v17 >> 4, v2, a1) /* likely */;
        v18 = v10 + (uint32_t)(a4 >> 4);
        a1->f0xc_32 = bswap32(v18);
        ((fn_t)v3)((void *)a1 + 64, v14, a3, v17) /* likely */;
        a4 = a4 - v17;
        v10 = v18;
        a2 = a2 + v17;
        a3 = a3 + v17;
    }
    if (a4 == 0) {
        a1->f0x170_32 = v7;
        return 0;
    }
    ((fn_t)a1->f0x178_64)(a1, (void *)a1 + 16, v2) /* likely */;
    a1->f0xc_32 = bswap32(v10 + 1);
    for (;;) {
        v19 = (uint32_t)v11;
        v20 = *(uint8_t *)((void *)a1 + v19 + 16) ^ *(uint8_t *)(a2 + v19);
        *(uint8_t *)(a3 + v19) = v20;
        v21 = v7 + 1;
        *(uint8_t *)((void *)a1 + v7 + 392) = v20;
        if (a4 == 1) {
            v7 = v21;
            a1->f0x170_32 = v7;
            return 0;
        }
        v11 = (uint32_t)v11 + 1;
        v7 = v21;
        a4 = a4 - 1;
    }
}
