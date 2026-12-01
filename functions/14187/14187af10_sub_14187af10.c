/* sub_14187af10 @ 0x14187af10
 * 970 bytes, 27 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187afe1 (indirect)
 *   0x14187b024 __chkstk
 *   0x14187b0a4 sub_14187b2e0
 *   0x14187b0d1 (indirect)
 *   0x14187b14a sub_14187e8d0
 *   0x14187b1ef sub_14187aa90
 *   0x14187b235 (indirect)
 *   0x14187b2bb __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14187af10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187af10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_14187af10_32 * */
    uint8_t _pad_0x188[32];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[63];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[9];
    uint8_t f0x201_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187af10_0) == 514, "");

struct s_14187af10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[608];
    uint64_t f0x4c0_64; /* struct s_14187af10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187af10_32) == 1224, "");

struct s_14187e8d0_16; /* likely: accessed elsewhere (types.h) */

struct s_14187af10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5496];
    uint32_t f0x1578_32;
    uint32_t f0x157c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187af10_33) == 5504, "");

// 0x14187af10 sub_14187af10 (970 bytes)
// likely: the result (heuristic)
uint64_t sub_14187af10(struct s_14187af10_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int64_t v1, v2, v21;
    uint64_t v3, v4, v5, v6, v7, v11, v13, v15, v18, v22, v23, v25;
    uint8_t v8;
    void *v9, *v16, *v20, *v27;
    uint32_t v10, v12, v14, v17, v19;
    int32_t v24, v26;
    uint8_t local_68[32];
    uint8_t local_48;
    uint64_t local_40;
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
    v1 = a1->f0x1f0_64 - a1->f0x1e8_64;
    if ((uint32_t)(v1 / 24) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    v2 = a1->f0x1f0_64 - a1->f0x1e8_64;
    v3 = *(uint32_u *)&g_1423ab978;
    local_48 = 0;
    v4 = a1->f0x1f0_64;
    if ((uint64_t)(uint32_t)(v2 / 24) << 1 <= v3) {
        v5 = (uint32_t)((int64_t)(v4 - a1->f0x1e8_64) / 24);
        v6 = v5 + 15;
        if (v6 <= v5) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_68 - (v6 & 0xfffffffffffffff0) + 32;
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&g_1425578d0;
        v7 = VCALL(v9, 2)(v9, (uint32_t)((int64_t)(v4 - a1->f0x1e8_64) / 24), 1) /* likely */;
        local_48 = 1;
        v8 = 1;
    }
    if ((uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24) != 0) {
        v10 = 0;
        do {
            v11 = v10;
            v12 = v10 + 1;
            *(uint8_t *)(v11 + v7) = *(uint8_t *)(a1->f0x1e8_64 + v11 * 24 + 21);
            v10 = v12;
        } while (v10 < (uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24));
    }
    v13 = sub_14187b2e0(a1);
    if ((a1->f0x1a8_8 & 7) == 0) {
        local_40 = *(uint64_u *)(a1->f0x180_64 + 600);
        if ((uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24) != 0) {
            v14 = 0;
            do {
                v15 = (uint64_t)v14 * 24;
                *(uint32_u *)(v15 + a1->f0x1e8_64) = 0;
                v16 = (void *)a1->f0x1e8_64;
                *(uint64_u *)(v16 + v15 + 8) = sub_14187e8d0(__noarg, a1, v14, __noarg) /* likely */;
                v17 = v14 + 1;
                *(uint32_u *)(v15 + a1->f0x1e8_64 + 16) = 0;
                *(uint8_t *)(v15 + a1->f0x1e8_64 + 20) = 1;
                *(uint8_t *)(v15 + a1->f0x1e8_64 + 21) = 0;
                v14 = v17;
            } while (v14 < (uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24));
            v8 = local_48;
        }
        a1->f0x201_8 = 1;
        if ((uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24) != 0) {
            v18 = 0;
            do {
                if (*(uint8_t *)(v18 + v7) == 0) {
                    sub_14187aa90(a1, (uint32_t)v18);
                }
                v19 = (uint32_t)v18 + 1;
                v18 = v19;
            } while (v19 < (uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24));
        }
        if (v8 != 0 && v7 != 0) {
            v20 = *(ptr_u *)&g_1425578d0;
            VCALL(v20, 5)(v20, v7) /* likely */;
        }
        v21 = a1->f0x1f0_64 - a1->f0x1e8_64;
        if ((uint32_t)(v21 / 24) == 0) {
            v13 = v21 * 3074457345618258603;
        } else {
            v22 = a1->f0x180_64 + 1216;
            v23 = *(uint64_u *)v22 + 5496;
            *(uint32_u *)v23 = *(uint32_u *)v23 + (uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24);
            v24 = *(uint32_u *)v23;
            v25 = *(uint64_u *)v22 + 5500;
            v26 = *(uint32_u *)v25;
            *(uint32_u *)v25 = v24 < v26 ? v26 : v24;
            v13 = (uint32_t)v26;
        }
    } else if (v8 != 0 && v7 != 0) {
        v27 = *(ptr_u *)&g_1425578d0;
        v13 = VCALL(v27, 5)(v27, v7) /* likely */;
    }
    return v13;
}
