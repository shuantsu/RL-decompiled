/* sub_140394b80 @ 0x140394b80
 * 377 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140394bfe __chkstk
 *   0x140394c32 wcslen (import)
 *   0x140394c57 sub_140324c10
 *   0x140394c73 memcpy (import)
 *   0x140394c83 sub_1402d4220
 *   0x140394c91 sub_140324820
 *   0x140394cb0 sub_140324c10
 *   0x140394ccf memcpy (import)
 *   0x140394cde __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140394b80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140394b80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394b80_1) == 16, "");

struct s_140394b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394b80_0) == 12, "");

// 0x140394b80 sub_140394b80 (377 bytes)
// likely: the result (heuristic)
struct s_140394b80_1 *sub_140394b80(struct s_140394b80_0 *a1, struct s_140394b80_1 *a2, uint32_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int32_t v1, v2, v4;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_58[32];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v1 = a1->f0x8_32;
    v2 = a3 - (v1 == 0 ? 0 : v1 - 1);
    if (v2 < 1) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v3;
        }
        v4 = a2->f0x8_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x0_64, (int64_t)v4 << 1) /* likely */;
        }
    } else {
        v5 = (int64_t)(v2 + 1) << 1;
        if (v5 != 0) {
            v6 = (v5 + 7) & 0xfffffffffffffff8;
            v7 = v6 + 15;
            if (v7 <= v6) {
                v7 = 0xffffffffffffff0;
            }
            __chkstk();
            v8 = (uint64_t)local_58 - (v7 & 0xfffffffffffffff0) + 32;
        } else {
            v8 = 0;
        }
        v9 = v2;
        v10 = v8;
        while (v9 != 0) {
            *(uint16_u *)v10 = 32;
            v9 = v9 - 1;
            v10 = v10 + 2;
        }
        *(uint16_u *)(v8 + ((int64_t)v2 << 1)) = 0;
        if (v8 == 0 || *(uint16_u *)v8 == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)(wcslen(v8, (uint32_t)v1, (uint32_t)v2) /* likely */ + 1);
        }
        local_38 = 0;
        local_30 = v11;
        local_2c = v11;
        if ((int32_t)v11 < 1) {
            v12 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_38 = v12;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v12, v8, (int64_t)(int32_t)v11 << 1) /* likely */;
        }
        sub_1402d4220(&local_38, a2, a1);
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    return a2;
}
