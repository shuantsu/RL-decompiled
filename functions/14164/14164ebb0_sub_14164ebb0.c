/* sub_14164ebb0 @ 0x14164ebb0
 * 322 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x14164ec04 (indirect)
 *   0x14164ec27 sub_14164b590
 *   0x14164ec36 sub_141623c50
 *   0x14164ec5a sub_14157ac90
 *   0x14164ec8f (indirect)
 *   0x14164ecbd sub_141650390
 *   0x14164ecdd sub_14164b590
 * structure: 6 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142055010 "Reading chained multiname in itself."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: ? sub_14164ebb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14164ebb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14164ebb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ebb0_1) == 4, "");

struct s_14164ebb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14164ebb0_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ebb0_0) == 16, "");

struct s_14164ebb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[136];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ebb0_32) == 177, "");

struct s_14164ebb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ebb0_33) == 32, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14164ebb0 sub_14164ebb0 (322 bytes)
__regs_t sub_14164ebb0(struct s_14164ebb0_0 *a1, struct s_14164ebb0_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v9, v10, v13, v16;
    int32_t v2;
    uint64_t v3, v5, v11;
    struct s_14164ebb0_32 *v4;
    uint128_t v6;
    void *v7, *v12, *v14, *v15;
    struct s_14164ebb0_33 *v8;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = rbx;
    local_8 = rdi;
    v1 = a2->f0x0_32 - 1;
    if (v1 > 15) {
        return __regs(/*rax*/ v1, /*xmm0*/ xmm0);
    }
    shadow_0 = rsi;
    v2 = v1;
    v3 = (uint64_t)a2;
    for (;;) {
        v4 = (struct s_14164ebb0_32 *)(uint64_t)v2;
        v5 = (uint64_t)*(uint32_u *)(((uint64_t)v4 << 2) + 0x14164ecf4) + 0x140000000;
        switch ((uint64_t)v4) {
        case 0: case 8:
            break;
        case 1: case 2: case 3: case 6: case 7: case 9: case 10: case 11: case 14:
            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
        case 4: case 12:
            sub_14164b590(a2, a1->f0x8_64);
            break;
        case 5: case 13:
            sub_14164b590(a2, a1->f0x8_64, /*out xmm0*/ &xmm0, /*out rax*/ &v4);
            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
        case 15:
            goto continue_14164ebee;
        default:
            __indirect_jump(__undef64(), /*rax*/ v4, /*rcx*/ v5, /*rdx*/ v3, /*rbx*/ a1, /*rsi*/ 0x140000000, /*rdi*/ a2, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
        }
        sub_141623c50(a1, *(uint64_u *)a1->f0x8_64, /*out xmm0*/ &xmm0);
        v4 = (struct s_14164ebb0_32 *)a1->f0x0_64;
        if (v4->f0xb0_8 != 0) break;
        sub_14157ac90((void *)a2 + 8, *(uint64_u *)(*(uint64_u *)a1->f0x8_64 + 16), /*out xmm0*/ &v6);
        a2->f0x0_32 = a2->f0x0_32 & 0xfffffffc;
        v7 = (void *)a1->f0x8_64;
        v8 = *(ptr_u *)v7;
        v9 = v8->f0x0_32;
        v10 = v9 & 0x1f;
        if ((uint8_t)v10 < 10) {
            v11 = v10;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 32;
            return __regs(/*rax*/ v11, /*xmm0*/ v6);
        }
        if (((uint8_t)(v9 >> 9) & 1) != 0) {
            v12 = (void *)v8->f0x8_64;
            v13 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v13 - 1;
            if (v13 == 1) {
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v12, /*out xmm0*/ &v6) /* likely */;
            }
            v8->f0x8_64 = 0;
            v8->f0x10_64 = 0;
            v8->f0x18_64 = 0;
            v8->f0x0_32 = v8->f0x0_32 & 0xfffffde0;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 32;
            return __regs(/*rax*/ 0, /*xmm0*/ v6);
        }
        sub_141650390(v8, /*out xmm0*/ &v6, /*out rax*/ &v11);
        *(uint64_u *)v7 = *(uint64_u *)v7 - 32;
        return __regs(/*rax*/ v11, /*xmm0*/ v6);
    continue_14164ebee:
        v15 = *(ptr_u *)(a1->f0x0_64 + 32);
        VCALL(v15, 1)(v15, 2, "Reading chained multiname in itself.", /*out xmm0*/ &xmm0) /* likely */;
        v16 = a2->f0x0_32 - 1;
        if (v16 >= 16) {
            return __regs(/*rax*/ v16, /*xmm0*/ xmm0);
        }
        v2 = v16;
        v3 = __clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
}
