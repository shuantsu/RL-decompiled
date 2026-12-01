/* sub_1402cf7a0 @ 0x1402cf7a0
 * 539 bytes, 29 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * structure: 9 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1402cf7a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402cf7a0 sub_1402cf7a0 (539 bytes)
__regs_t sub_1402cf7a0(void *a1, void *a2, uint32_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t r9; // = r9 at entry
    uint64_t rax; // = rax at entry
    uint128_t xmm0; // = xmm0 at entry
    uint8_t v1, v7, v19, v24, v28;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v13, v20, v22, v23, v27;
    int32_t v6, v11, v12, v14, v15, v17, v18, v21, v25, v30, v31;
    uint32_t v16, v26, v29;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbx;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    v1 = *(uint8_t *)a2;
    v2 = (int32_t)a3;
    if (v1 == 0) {
        return __regs(/*rax*/ rax, /*xmm0*/ xmm0);
    }
    shadow_0 = rbp;
    shadow_1 = r13;
    shadow_2 = r14;
    shadow_3 = r15;
    v3 = 0;
    for (;;) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint8_t *)a1 * (uint32_t)v3 + (uint32_t)v4;
            rax = (int64_t)v6 >> 3;
            v7 = lshr8(*(uint8_t *)(a1 + rax + 1), (uint8_t)((uint32_t)v6 & 7));
            if ((v7 & 1) != 0) goto continue_b25;
            if (a3 > 7) {
                return __regs(/*rax*/ rax, /*xmm0*/ xmm0);
            }
            v8 = (uint64_t)*(uint32_u *)((v2 << 2) + 0x1402cf9bc) + 0x140000000;
            switch (v2) {
            case 0:
                v9 = (uint32_t)(v3 + v4);
                r9 = (v9 & 0xffffffffffffff00) | (~(uint8_t)v9 & 1);
                break;
            case 1:
                v10 = (uint8_t)v3;
                r9 = (v10 & 0xffffffffffffff00) | (~(uint8_t)v10 & 1);
                break;
            case 2:
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == (uint32_t)((int32_t)v4 / 3 * 3));
                break;
            case 3:
                v11 = v4 + v3;
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v11 == v11 / 3 * 3);
                break;
            case 4:
                v12 = (int32_t)v4 / 3;
                v13 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + (uint8_t)(((uint32_t)v3 - ((int32_t)v3 >> 31)) >> 1));
                r9 = (v13 & 0xffffffffffffff00) | (~(uint8_t)v13 & 1);
                break;
            case 5:
                v14 = (int32_t)v5 % 3;
                v15 = (uint32_t)v5 & 0x80000001;
                if (v15 > -1) {
                    v16 = v15;
                } else {
                    v16 = ((uint32_t)(v15 - 1) | 0xfffffffe) + 1;
                }
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v14 + v16 == 0);
                break;
            case 6:
                v17 = (int32_t)v5 % 3;
                v18 = (uint32_t)v5 & 0x80000001;
                if (v18 > -1) {
                    v19 = v18;
                } else {
                    v19 = ((uint32_t)(v18 - 1) | 0xfffffffe) + 1;
                }
                v20 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v17 + v19);
                r9 = (v20 & 0xffffffffffffff00) | (~(uint8_t)v20 & 1);
                break;
            case 7:
                v21 = (uint32_t)(v4 + v3) & 0x80000001;
                if (v21 > -1) {
                    v22 = (uint32_t)v21;
                } else {
                    v22 = ((uint32_t)(v21 - 1) | 0xfffffffe) + 1;
                }
                v23 = (v22 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v22 + (uint8_t)((int32_t)v5 % 3));
                r9 = (v23 & 0xffffffffffffff00) | (~(uint8_t)v23 & 1);
                break;
            default:
                __indirect_jump(__undef64(), /*rax*/ rax, /*rcx*/ v8, /*rdx*/ v7, /*rbx*/ v2, /*rbp*/ rbp, /*rsi*/ v1, /*rdi*/ a1, /*r8*/ v4, /*r9*/ r9, /*r10*/ v3, /*r11*/ v5, /*r12*/ a2, /*r13*/ 0x140000000, /*r14*/ r14, /*r15*/ r15);
            }
            v24 = *(uint8_t *)a2;
            v25 = v24 * (uint32_t)v3 + (uint32_t)v4;
            r14 = (int64_t)v25 >> 3;
            v26 = (uint32_t)v25 & 7;
            v27 = r14 + (uint64_t)a2 + 1;
            v28 = *(uint8_t *)v27;
            if (((v28 >> ((v24 * (uint8_t)v3 + (uint8_t)v4) & 7)) & 1) == (uint8_t)r9) {
                v29 = shl32(1, v26) ^ 0xff;
                rax = ((uint64_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 & v28);
            } else {
                rax = v28 | shl32(1, v26);
            }
            *(uint8_t *)v27 = rax;
            rbp = v26;
            r15 = v28;
        continue_b25:
            v30 = (uint32_t)v4 + 1;
            v4 = (uint32_t)v30;
            v5 = (uint32_t)v5 + (uint32_t)v3;
        } while (v30 < v1);
        v31 = (uint32_t)v3 + 1;
        if (v31 >= v1) {
            return __regs(/*rax*/ rax, /*xmm0*/ xmm0);
        }
        v3 = (uint32_t)v31;
    }
}
