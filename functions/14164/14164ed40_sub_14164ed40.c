/* sub_14164ed40 @ 0x14164ed40
 * 527 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x14164ed94 (indirect)
 *   0x14164edbf sub_14164b860
 *   0x14164edee (indirect)
 *   0x14164ee0b sub_141650390
 *   0x14164ee32 sub_14164b860
 *   0x14164ee61 (indirect)
 *   0x14164ee6b sub_141650390
 *   0x14164ee7d sub_14164b860
 *   0x14164ee8b sub_141622590
 *   0x14164eeba (indirect)
 *   0x14164eed7 sub_141650390
 *   0x14164eefe sub_14164b860
 *   0x14164ef0c sub_141622590
 *   0x14164ef47 (indirect)
 * structure: 14 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142055010 "Reading chained multiname in itself."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: ? sub_14164ed40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164ed40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14164ed40_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ed40_0) == 16, "");

struct s_14164ed40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ed40_32) == 40, "");

// 0x14164ed40 sub_14164ed40 (527 bytes)
__regs_t sub_14164ed40(struct s_14164ed40_0 *a1, void *a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v7, v9, v12, v14, v17, v19, v22, v24, v27;
    int32_t v2;
    uint64_t v3, v4, v5;
    uint128_t v6, v11, v16, v21;
    void *v8, *v10, *v13, *v15, *v18, *v20, *v23, *v25, *v26;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = rbx;
    shadow_1 = rsi;
    local_8 = rdi;
    v1 = *(uint32_u *)a2 - 1;
    if (v1 > 15) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    v2 = v1;
    v3 = (uint64_t)a2;
    for (;;) {
        v4 = v2;
        v5 = (uint64_t)*(uint32_u *)((v4 << 2) + 0x14164ef50) + 0x140000000;
        switch (v4) {
        case 0: case 8:
            sub_14164b860(a1->f0x8_64 + 56, &local_28, /*out xmm0*/ &v6);
            v7 = local_28;
            if ((uint8_t)(v7 & 0x1f) < 10) {
                return __regs(/*rax*/ 1, /*xmm0*/ v6);
            }
            if (((uint8_t)(v7 >> 9) & 1) != 0) {
                v8 = (void *)local_20;
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v8 = v9 - 1;
                if (v9 != 1) {
                    return __regs(/*rax*/ 1, /*xmm0*/ v6);
                }
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8, /*out xmm0*/ &v11) /* likely */;
                return __regs(/*rax*/ 1, /*xmm0*/ v11);
            }
            break;
        case 1: case 2: case 3: case 6: case 7: case 9: case 10: case 11: case 14:
            return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
        case 4: case 12:
            sub_14164b860(a1->f0x8_64 + 56, &local_28);
            v12 = local_28;
            if ((uint8_t)(v12 & 0x1f) >= 10) {
                if (((uint8_t)(v12 >> 9) & 1) == 0) {
                    sub_141650390(&local_28);
                } else {
                    v13 = (void *)local_20;
                    v14 = *(uint32_u *)v13;
                    *(uint32_u *)v13 = v14 - 1;
                    if (v14 == 1) {
                        v15 = *(ptr_u *)&g_14251f348;
                        VCALL(v15, 12)(v15, v13) /* likely */;
                    }
                }
            }
            sub_14164b860(a1->f0x8_64 + 56, &local_28);
            sub_141622590(a2 + 16, &local_28, /*out xmm0*/ &v16);
            v17 = local_28;
            if ((uint8_t)(v17 & 0x1f) < 10) {
                return __regs(/*rax*/ 2, /*xmm0*/ v16);
            }
            if (((uint8_t)(v17 >> 9) & 1) == 0) {
                sub_141650390(&local_28, /*out xmm0*/ &v16);
            } else {
                v18 = (void *)local_20;
                v19 = *(uint32_u *)v18;
                *(uint32_u *)v18 = v19 - 1;
                if (v19 == 1) {
                    v20 = *(ptr_u *)&g_14251f348;
                    VCALL(v20, 12)(v20, v18, /*out xmm0*/ &v21) /* likely */;
                    return __regs(/*rax*/ 2, /*xmm0*/ v21);
                }
            }
            return __regs(/*rax*/ 2, /*xmm0*/ v16);
        case 5: case 13:
            sub_14164b860(a1->f0x8_64 + 56, &local_28);
            sub_141622590(a2 + 16, &local_28, /*out xmm0*/ &v6);
            v22 = local_28;
            if ((uint8_t)(v22 & 0x1f) < 10) {
                return __regs(/*rax*/ 1, /*xmm0*/ v6);
            }
            if (((uint8_t)(v22 >> 9) & 1) != 0) {
                v23 = (void *)local_20;
                v24 = *(uint32_u *)v23;
                *(uint32_u *)v23 = v24 - 1;
                if (v24 != 1) {
                    return __regs(/*rax*/ 1, /*xmm0*/ v6);
                }
                v25 = *(ptr_u *)&g_14251f348;
                VCALL(v25, 12)(v25, v23, /*out xmm0*/ &v6) /* likely */;
                return __regs(/*rax*/ 1, /*xmm0*/ v6);
            }
            break;
        case 15:
            goto continue_14164ed7e;
        default:
            __indirect_jump(__undef64(), /*rax*/ v4, /*rcx*/ v5, /*rdx*/ v3, /*rbx*/ a1, /*rsi*/ 0x140000000, /*rdi*/ a2, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
        }
        sub_141650390(&local_28, /*out xmm0*/ &v6);
        return __regs(/*rax*/ 1, /*xmm0*/ v6);
    continue_14164ed7e:
        v26 = *(ptr_u *)(a1->f0x0_64 + 32);
        VCALL(v26, 1)(v26, 2, "Reading chained multiname in itself.", /*out xmm0*/ &xmm0) /* likely */;
        v27 = *(uint32_u *)a2 - 1;
        if (v27 >= 16) {
            return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
        }
        v2 = v27;
        v3 = __clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
}
