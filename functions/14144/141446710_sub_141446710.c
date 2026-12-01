/* sub_141446710 @ 0x141446710
 * 446 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144673a sub_1413a4c90
 *   0x1414467a9 sub_1413a3560
 *   0x1414467ca sub_1413a3560
 *   0x1414467eb sub_1413655e0
 *   0x14144680e (indirect)
 *   0x141446838 (indirect)
 *   0x14144685b sub_1413655e0
 *   0x14144687e (indirect)
 *   0x141446897 (indirect)
 *   0x1414468a0 (indirect)
 *   0x1414468aa sub_1413a4540
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141446710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414461e0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141446710_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446710_3) == 16, "");

struct s_1413a4540_0; /* likely: accessed elsewhere (types.h) */

// 0x141446710 sub_141446710 (446 bytes)
// likely: the result (heuristic)
int8_t sub_141446710(void *a1, uint64_t a2, struct s_1413a4540_0 *a3, struct s_141446710_3 *a4, uint32_t a5)
{
    void *v1, *v10, *v12, *v17, *v20;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16;
    uint32_t v11, v18, v19;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_70[24];
    uint8_t local_58[64];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (void *)sub_1413a4c90(a3);
    if (a5 == 0) {
        VCALL(a1, 7)(a1, a2, v1, 0) /* likely */;
    } else {
        v2 = (uint64_t)local_70;
        v3 = 2;
        do {
            *(uint64_u *)(v2 - 40) = 0;
            v4 = v2 - 8;
            *(uint64_u *)(v2 - 24) = v4;
            *(uint32_u *)(v2 - 32) = 0x10000;
            *(uint64_u *)(v2 - 16) = 0;
            *(uint32_u *)(v2 - 4) = 0;
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v2 + 8) = 0;
            *(uint64_u *)(v2 + 16) = 0;
            *(uint32_u *)v4 = 0;
            v2 = v2 + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
        v5 = a4->f0x0_64;
        *(uint128_u *)local_a8 = 0;
        if (v5 != 0) {
            if ((uint8_t)sub_1413a3560(local_98, v5) /* likely */ == 0) goto L_b7;
        }
        v6 = a4->f0x8_64;
        *(ptr_u *)local_a8 = local_98;
        if (v6 != 0) {
            if ((uint8_t)sub_1413a3560(local_58, v6) /* likely */ == 0) goto L_b7;
        }
        *(ptr_u *)&local_a8[8] = local_58;
        VCALL(a1, 7)(a1, a2, v1, local_a8) /* likely */;
        v7 = (uint64_t)ret_addr;
        v8 = 2;
        do {
            v9 = v7 - 64;
            sub_1413655e0(v7 - 88);
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b17;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v10) /* likely */;
            }
        continue_b17:
            v7 = v9;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v13 = VCALL(a1, 3)(a1) /* likely */;
    if (((uint8_t)v13 & 0x20) == 0) {
        sub_1413a4540(a3, /*out rax*/ &v13);
    }
    return 1;
L_b7:
    v14 = (uint64_t)ret_addr;
    v15 = 2;
    do {
        v16 = v14 - 64;
        sub_1413655e0(v14 - 88);
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b11;
        v18 = *(uint32_u *)v17;
        v19 = v18 - 1;
        *(uint32_u *)v17 = v19;
        if (v18 != 1) {
        } else {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v17) /* likely */;
        }
    continue_b11:
        v14 = v16;
        v15 = v15 - 1;
    } while (v15 != 0);
    return 0;
}
