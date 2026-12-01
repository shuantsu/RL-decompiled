/* sub_14036ee00 @ 0x14036ee00
 * 450 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036ee7e __chkstk
 *   0x14036ee93 memset (import)
 *   0x14036eeb5 (indirect)
 *   0x14036eed1 sub_1402d7bd0
 *   0x14036eef1 sub_140324c10
 *   0x14036ef0b memset (import)
 *   0x14036ef34 (indirect)
 *   0x14036ef4d (indirect)
 *   0x14036ef95 (indirect)
 *   0x14036efa3 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i32@rax sub_14036ee00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036ee00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ee00_0) == 48, "");

struct s_14036ee00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ee00_2) == 16, "");

struct s_14036ee00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036ee00_1) == 124, "");

// 0x14036ee00 sub_14036ee00 (450 bytes)
// likely: the result (heuristic)
int32_t sub_14036ee00(struct s_14036ee00_0 *a1, struct s_14036ee00_1 *a2, struct s_14036ee00_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v7, *v16, *v17;
    uint64_t v2, v4, v5, v6, v8, v13, v14, v18;
    int32_t v3, v10, v11, v12, v15;
    uint32_t v9;
    uint8_t local_68[48];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = (void *)a1->f0x28_64;
    v2 = (uint64_t)local_68;
    while (*(uint8_t *)v1 != 22) {
        v3 = a2->f0x74_32;
        if (v3 != 0) {
            v4 = (uint64_t)(v3 + 7) & 0xfffffffffffffff8;
            v5 = v4 + 15;
            if (v5 <= v4) {
                v5 = 0xffffffffffffff0;
            }
            __chkstk();
            v2 = v2 - (v5 & 0xfffffffffffffff0);
            v6 = v2 + 48;
        } else {
            v6 = 0;
        }
        memset(v6, 0, (int64_t)v3) /* likely */;
        v7 = (void *)a1->f0x28_64;
        v8 = *(uint8_t *)v7;
        a1->f0x28_64 = (uint64_t)v7 + 1;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a1->f0x20_64, a1, v6) /* likely */;
        v9 = a3->f0x8_32;
        v10 = a3->f0xc_32;
        v11 = a2->f0x74_32;
        v12 = v9 + 1;
        a3->f0x8_32 = v12;
        if (v12 > v10) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v10, (uint32_t)v11);
            v14 = a3->f0x0_64;
            a3->f0xc_32 = v13;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a3->f0x0_64 = sub_140324c10(v14, (uint32_t)v13 * v11, 8) /* likely */;
            }
        }
        memset((int32_t)(v9 * v11) + a3->f0x0_64, 0, (int64_t)v11) /* likely */;
        v15 = v9 * a2->f0x74_32;
        v16 = (void *)a2->f0x0_64;
        *(uint64_u *)(v2 + 40) = 0;
        *(uint64_u *)(v2 + 32) = 0;
        VTCALL(v16, 93)(a2, v15 + a3->f0x0_64, v6, 0, 0, 0) /* likely */;
        if ((a2->f0x78_32 >> 22) & 1) {
            VCALL(a2, 98)(a2, v6) /* likely */;
        }
        v1 = (void *)a1->f0x28_64;
    }
    v17 = v1 + 1;
    a1->f0x28_64 = (uint64_t)v17;
    if (*(uint8_t *)v17 == 65) {
        v18 = a1->f0x20_64;
        a1->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v18, a1, 0) /* likely */;
    }
    return 1;
}
