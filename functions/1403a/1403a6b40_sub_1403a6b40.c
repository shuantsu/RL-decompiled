/* sub_1403a6b40 @ 0x1403a6b40
 * 551 bytes, 32 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a6b9f (indirect)
 *   0x1403a6bb9 (indirect)
 *   0x1403a6bd5 (indirect)
 *   0x1403a6c0f __chkstk
 *   0x1403a6c25 (indirect)
 *   0x1403a6c59 sub_14038f5c0
 *   0x1403a6c75 MultiByteToWideChar (import)
 *   0x1403a6c94 wcslen (import)
 *   0x1403a6cba sub_140324c10
 *   0x1403a6cd6 memcpy (import)
 *   0x1403a6ce3 sub_14038f7b0
 *   0x1403a6cf6 sub_140324820
 *   0x1403a6d1f (indirect)
 *   0x1403a6d3b (indirect)
 *   0x1403a6d48 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1403a6b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1403a6b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6b40_1) == 26, "");

struct s_1403a6b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6b40_0) == 84, "");

// 0x1403a6b40 sub_1403a6b40 (551 bytes)
// likely: the result (heuristic)
struct s_1403a6b40_0 *sub_1403a6b40(struct s_1403a6b40_0 *a1, struct s_1403a6b40_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11;
    int32_t v5, v6, v7, v16, v17;
    uint32_t v12, v13;
    void *v14, *v15;
    uint8_t local_78[48];
    uint8_t local_48[4];
    uint64_t local_40;
    uint8_t local_38[8];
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
    if (a1->f0x18_32 == 0) {
        if ((uint64_t)a2 == 0xffffffffffffffe8 || a2->f0x18_16 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)wcslen((void *)a2 + 24) /* likely */ + 1;
        }
        local_40 = 0;
        *(uint32_u *)local_38 = v1;
        *(uint32_u *)&local_38[4] = v1;
        if ((int32_t)v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_40 = v2;
            v1 = *(uint32_u *)local_38;
        }
        if ((uint32_t)v1 != 0) {
            memcpy(v2, (void *)a2 + 24, (int64_t)(int32_t)v1 << 1) /* likely */;
        }
        sub_14038f7b0(a1, &local_40);
        *(uint64_u *)local_38 = 0;
        v3 = local_40;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, local_48, 4) /* likely */;
        } else {
            v4 = (uint64_t)&local_48[3];
            v5 = 3;
            do {
                VCALL(a1, 1)(a1, v4, 1) /* likely */;
                v6 = v5 - 1;
                v4 = v4 - 1;
                v5 = v6;
            } while (v5 > -1);
        }
        v7 = *(uint32_u *)local_48;
        if (v7 > -1) {
            if (v7 != -1) {
                v8 = (uint64_t)(uint32_t)(v7 + 8) & 0xfffffff8;
                v9 = v8 + 15;
                if (v9 <= v8) {
                    v9 = 0xffffffffffffff0;
                }
                __chkstk();
                v10 = (uint64_t)local_78 - (v9 & 0xfffffffffffffff0);
                v11 = v10 + 48;
            } else {
                v11 = 0;
                v10 = (uint64_t)local_78;
            }
            VCALL(a1, 1)(a1, v11, (uint32_t)v7) /* likely */;
            v12 = *(uint32_u *)local_48;
            v13 = v12 + 1;
            if (v13 < 2049) {
                v14 = (void *)a2 + 24;
            } else {
                v14 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v13 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v13 << 2) /* likely */;
            }
            *(uint32_u *)(v10 + 40) = v13;
            *(ptr_u *)(v10 + 32) = v14;
            MultiByteToWideChar(0, 0, v11, v12, v14, v13) /* likely */;
            *(uint16_u *)(v14 + ((uint64_t)v12 << 1)) = 0;
        } else {
            VCALL(a1, 1)(a1, (void *)a2 + 24, (uint32_t)(-v7 - v7)) /* likely */;
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 8) /* likely */;
    } else {
        v15 = (void *)a2 + 7;
        v16 = 7;
        do {
            VCALL(a1, 1)(a1, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    return a1;
}
