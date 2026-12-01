/* sub_1416b07d0 @ 0x1416b07d0
 * 556 bytes, 47 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x1416b0835 sub_1416b12c0
 *   0x1416b09e9 __security_check_cookie
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142059fc0 g_142059fc0 stored
 * interface:
 *   signature: ? sub_1416b07d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416af960_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416b07d0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b07d0_1) == 64, "");

struct s_1416b07d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b07d0_0) == 30, "");

// 0x1416b07d0 sub_1416b07d0 (556 bytes)
__regs_t sub_1416b07d0(struct s_1416b07d0_0 *a1, struct s_1416b07d0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t r11; // = r11 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v2, v4, v5, v6, v7, v9;
    bool v3;
    uint16_t v8;
    uint32_t v10, v11;
    uint8_t local_98[48];
    uint8_t local_68[48];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbx;
    local_10 = rbp;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r14;
    v1 = (int32_t)a3;
    if (a1 == NULL || a4 == NULL) {
        v2 = 0xfffffffe;
    } else {
        v3 = a2 == NULL;
        if (v3 || (a2->f0x0_8 & 1) == 0) {
            v4 = 0;
        } else {
            v4 = a2->f0x8_64;
        }
        if (a1->f0x0_32 == 0x50435245) {
            v5 = a3;
            v6 = (uint64_t)a4;
        } else {
            a1 = (struct s_1416b07d0_0 *)sub_1416b12c0(a1, local_98, v4, local_68, /*out xmm0*/ &xmm0);
            if (a1 == NULL) {
                return __regs(/*rax*/ (uint32_t)((uint64_t)a1 - 4), /*xmm0*/ xmm0);
            }
            v5 = v4;
            v6 = (uint64_t)local_68;
            r11 = __clobbered_r11;
            v4 = v4 == 0 ? v4 : (uint64_t)local_68;
        }
        if ((uint32_t)a3 > 17) {
            v2 = 0xfffffffd;
        } else {
            v7 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1416b09fc) + 0x140000000;
            switch (v1) {
            case 0:
                *(uint32_u *)a4 = a1->f0x8_32 & 0x27fc7a7f;
                v2 = 0;
                break;
            case 1:
                *(uint64_u *)a4 = a1->f0x4_32;
                v2 = 0;
                break;
            case 2:
                *(uint32_u *)a4 = a1->f0x10_16;
                v2 = 0;
                break;
            case 3:
                *(uint32_u *)a4 = a1->f0x12_16;
                v2 = 0;
                break;
            case 4:
                v8 = a1->f0xc_16;
                if (((uint8_t)v8 & 2) == 0) {
                    *(uint32_u *)a4 = ((uint32_t)v8 >> 3) | 0xfffffffe;
                    v2 = 0;
                } else {
                    *(uint32_u *)a4 = a1->f0x14_16;
                    v2 = 0;
                }
                break;
            case 5:
                if (v4 == 0 || (*(uint8_t *)(v4 + 4) & 1) == 0) {
                    v9 = 0;
                } else {
                    v9 = a2->f0x8_64 + 8;
                }
                *(uint64_u *)a4 = v9;
                v2 = 0;
                break;
            case 6:
                if ((a1->f0xc_8 & 4) == 0) {
                    *(uint32_u *)a4 = 0xffffffff;
                    v2 = 0;
                } else {
                    *(uint32_u *)a4 = a1->f0x16_16;
                    v2 = 0;
                }
                break;
            case 7:
                *(uint32_u *)a4 = a1->f0x1a_16;
                v2 = 0;
                break;
            case 8:
                *(uint32_u *)a4 = a1->f0x1c_16;
                v2 = 0;
                break;
            case 9:
                *(ptr_u *)a4 = (void *)a1 + a1->f0x18_16;
                v2 = 0;
                break;
            case 10:
                if (v4 == 0) {
                    v10 = 0;
                } else {
                    v10 = *(uint32_u *)v4;
                }
                *(uint64_u *)a4 = v10;
                v2 = 0;
                break;
            case 11:
                *(ptr_u *)a4 = (void *)&g_142059fc0;
                v2 = 0;
                break;
            case 12:
                *(uint32_u *)a4 = ~(uint32_t)a1->f0xc_16 & 1;
                v2 = 0;
                break;
            case 13:
                *(uint32_u *)a4 = ((uint32_t)a1->f0xc_16 >> 4) & 1;
                v2 = 0;
                break;
            case 14:
                *(uint32_u *)a4 = ((uint32_t)a1->f0xc_16 >> 5) & 1;
                v2 = 0;
                break;
            case 15:
                if (v4 == 0 || (*(uint8_t *)(v4 + 4) & 2) == 0) {
                    *(uint32_u *)a4 = 0xffffffff;
                    v2 = 0;
                } else {
                    *(uint32_u *)a4 = *(uint32_u *)(v4 + 40);
                    v2 = 0;
                }
                break;
            case 16:
                if (v3 || (a2->f0x0_8 & 0x40) == 0 || a2->f0x38_64 == 0) {
                    v11 = 0;
                } else {
                    v11 = 1;
                }
                *(uint32_u *)a4 = v11;
                v2 = 0;
                break;
            case 17:
                v9 = 0;
                *(uint64_u *)a4 = v9;
                v2 = 0;
                break;
            default:
                __indirect_jump(__undef64(), /*rax*/ v1, /*rcx*/ v7, /*rdx*/ 0x140000000, /*rbx*/ a4, /*rbp*/ a2, /*rsi*/ 0, /*rdi*/ v4, /*r8*/ v5, /*r9*/ v6, /*r10*/ a1, /*r11*/ r11, /*r14*/ v1);
            }
        }
    }
    return __regs(/*rax*/ v2, /*xmm0*/ xmm0);
}
