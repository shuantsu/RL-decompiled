/* sub_1408293b0 @ 0x1408293b0
 * 520 bytes, 29 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082943c (indirect)
 *   0x140829489 (indirect)
 *   0x1408294ed (indirect)
 *   0x14082953e (indirect)
 *   0x14082956c (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fbe18 g_1424fbe18 read 8
 *   0x1424fc210 g_1424fc210 read 8
 *   0x1424fd318 g_1424fd318 read 8
 * interface:
 *   signature: i32@rax sub_1408293b0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408293b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[144];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[139];
    uint64_t f0x148_64; /* pointer */
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408293b0_0) == 344, "");

struct s_1408293b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1408293b0_32 * */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408293b0_32) == 160, "");

// 0x1408293b0 sub_1408293b0 (520 bytes)
// likely: the result (heuristic)
int32_t sub_1408293b0(struct s_1408293b0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1;
    void *v2, *v5, *v6, *v10, *v17, *v20;
    uint32_t v3, v4, v9, v11, v14, v19;
    uint64_t v7, v8, v13, v18;
    int32_t v12;
    struct s_1408293b0_32 *v15, *v16;
    uint32_t local_68;
    uint64_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    if (a1->f0xbc_8 != 0 || a4 != *(uint64_u *)&g_1424fd318) {
        v1 = a5;
    } else {
        v1 = (uint128_t)a5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = (void *)a1 - 96;
    v3 = a6;
    if (a1->f0x150_64 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x148_64;
        if (v5 == NULL) {
            if ((uint64_t)a1 == 96) {
                v4 = 0;
                goto L_b13;
            }
            v6 = *(ptr_u *)v2;
            v5 = v2;
        } else {
            v6 = *(ptr_u *)v5;
        }
        v7 = ((fn_t)*(uint64_u *)(v6 + 112))(v5) /* likely */;
        if ((uint32_t)v7 != 0) {
            v4 = 0;
        } else {
            v8 = *(uint64_u *)&g_1424fbe18;
            v9 = (v7 & 0xffffffffffffff00) | (uint8_t)(a7 != (uint32_t)v7);
            local_5c = v1;
            local_54 = v9;
            v10 = *(ptr_u *)v2;
            local_58 = v3;
            local_50 = 0;
            local_68 = a3;
            local_64 = a4;
            VTCALL(v10, 69)(v2, v8, (void *)a1 + 328, &local_68, 0) /* likely */;
            v11 = local_50;
            if (v11 != 0) {
                return v11;
            }
            v4 = v11;
        }
    }
L_b13:
    v12 = 0;
    v13 = 0;
    for (;;) {
        if (v12 >= (int32_t)a1->f0x28_32) {
            v14 = v4;
            break;
        }
        v15 = *(ptr_u *)(v13 + a1->f0x20_64);
        if (v15 != NULL && v15->f0x98_64 != 0) {
            v16 = (struct s_1408293b0_32 *)v15->f0x90_64;
            if (v16 == NULL) {
                v17 = (void *)v15->f0x0_64;
                v16 = v15;
            } else {
                v17 = (void *)v16->f0x0_64;
            }
            if ((uint32_t)((fn_t)*(uint64_u *)(v17 + 112))(v16) /* likely */ == 0) {
                v18 = *(uint64_u *)&g_1424fc210;
                local_5c = v1;
                v19 = a7;
                local_50 = 0;
                local_54 = v19 != 0;
                v20 = (void *)v15->f0x0_64;
                local_58 = v3;
                local_68 = a3;
                local_64 = a4;
                VTCALL(v20, 69)(v15, v18, (void *)v15 + 144, &local_68, 0) /* likely */;
                v4 = local_50;
            }
        }
        if (v4 == 0) {
            if ((uint32_t)VCALL(v15, 81)(v15, a3, a4, v1, v3, a7) /* likely */ == 0) goto continue_140829576;
        }
        return 1;
    continue_140829576:
        v12 = v12 + 1;
        v13 = v13 + 8;
    }
    return v14;
}
