/* sub_140c188f0 @ 0x140c188f0
 * 536 bytes, 28 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1896c __chkstk
 *   0x140c18a98 wcslen (import)
 *   0x140c18abb sub_140324c10
 *   0x140c18ada memcpy (import)
 *   0x140c18ae9 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142300638 g_142300638 read 8
 * interface:
 *   signature: i64@rax sub_140c188f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c188f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c188f0_1) == 16, "");

struct s_140c188f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c188f0_2) == 12, "");

// 0x140c188f0 sub_140c188f0 (536 bytes)
// likely: the result (heuristic)
struct s_140c188f0_1 *sub_140c188f0(uint64_t a1, struct s_140c188f0_1 *a2, struct s_140c188f0_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v10, v14;
    uint64_t v2, v3, v4, v5, v7, v8, v12, v15, v16, v17, v20;
    void *v6;
    int32_t v9, v11, v18, v19, v21;
    uint16_t v13;
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v1 = a3->f0x8_32;
    v2 = (uint64_t)(((int64_t)(int32_t)(v1 == 0 ? 5 : (uint32_t)(((uint64_t)v1 << 2) + 1)) << 1) + 7) & 0xfffffffffffffff8;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_68 - (v3 & 0xfffffffffffffff0);
    v5 = v4 + 32;
    local_48 = 0;
    v6 = *(ptr_u *)&g_142300638;
    v7 = 0;
    v8 = 4;
    v9 = 0;
    for (;;) {
        v10 = a3->f0x8_32;
        v11 = v10 == 0 ? 0 : v10 - 1;
        if ((int32_t)v7 >= v11) break;
        v12 = a3->f0x0_64 + v8;
        v13 = *(uint16_u *)(v12 - 4);
        if ((int32_t)v7 >= v11 - 1) {
            v14 = 0;
        } else {
            v14 = *(uint16_u *)(v12 - 2);
        }
        if ((int32_t)v7 >= v11 - 2) {
            v15 = 0;
        } else {
            v15 = *(uint16_u *)v12;
        }
        v16 = local_48;
        v17 = v5 + (v16 << 1);
        *(uint16_u *)v17 = *(uint16_u *)(v6 + ((uint64_t)v13 >> 2 << 1));
        *(uint16_u *)(v17 + 2) = *(uint16_u *)(v6 + (((((uint32_t)v13 & 3) << 4) | ((uint64_t)v14 >> 4)) << 1));
        *(uint16_u *)(v17 + 4) = *(uint16_u *)(v6 + ((((v14 & 0xf) << 2) | (v15 >> 6)) << 1));
        *(uint16_u *)(v17 + 6) = *(uint16_u *)(v6 + ((uint64_t)((uint32_t)v15 & 0x3f) << 1));
        local_48 = v16 + 4;
        v7 = (uint32_t)v7 + 3;
        v8 = v8 + 6;
        v9 = v9 + 4;
    }
    v18 = v11 % 3;
    if (v18 == 1) {
        *(uint16_u *)(v5 + ((int64_t)v9 << 1) - 4) = 61;
        *(uint16_u *)(v5 + ((int64_t)v9 << 1) - 2) = 61;
    } else if (v18 == 2) {
        *(uint16_u *)(v5 + ((int64_t)v9 << 1) - 2) = 61;
    }
    *(uint16_u *)(v5 + ((int64_t)v9 << 1)) = 0;
    if (v4 == -32 || *(uint16_u *)v5 == 0) {
        v19 = 0;
    } else {
        v19 = (uint32_t)(wcslen(v5, 61, v8, v7) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v19;
    a2->f0xc_32 = v19;
    if (v19 < 1) {
        v20 = 0;
    } else {
        v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
        a2->f0x0_64 = v20;
    }
    v21 = a2->f0x8_32;
    if (v21 != 0) {
        memcpy(v20, v5, (int64_t)v21 << 1) /* likely */;
    }
    return a2;
}
