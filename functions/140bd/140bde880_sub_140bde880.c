/* sub_140bde880 @ 0x140bde880
 * 394 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bde93c __chkstk
 *   0x140bde955 memcpy (import)
 *   0x140bde969 sub_140312940
 *   0x140bde980 sub_140324820
 *   0x140bde9ae sub_140324820
 *   0x140bde9d4 sub_140324c10
 *   0x140bde9ef __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140bde880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bde190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140bde880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde880_1) == 16, "");

struct s_140bde880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde880_0) == 28, "");

// 0x140bde880 sub_140bde880 (394 bytes)
// likely: the result (heuristic)
struct s_140bde880_0 *sub_140bde880(struct s_140bde880_0 *a1, struct s_140bde880_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int64_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_58[32];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = (int32_t)a1->f0x8_32;
    v2 = a1->f0x10_64;
    v3 = v2 + 4;
    if (v3 > v1) {
        a1->f0x18_32 = 1;
        v4 = 0;
        v3 = v2;
    } else {
        v5 = v2 + a1->f0x0_64;
        v4 = ((((((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v5 + 1)) << 8) | *(uint8_t *)(v5 + 2)) << 8) | *(uint8_t *)(v5 + 3);
        a1->f0x10_64 = v3;
    }
    v6 = (int32_t)v4;
    if ((int64_t)(v6 + v3) > v1) {
        a1->f0x18_32 = 1;
    } else if ((int32_t)v4 < 1) {
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != 0) {
            a2->f0xc_32 = 0;
            v7 = a2->f0x0_64;
            if (v7 != 0) {
                a2->f0x0_64 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        }
    } else {
        if ((uint32_t)(v4 + 1) != 0) {
            v8 = (uint64_t)(int32_t)(v4 + 8) & 0xfffffffffffffff8;
            v9 = v8 + 15;
            if (v9 <= v8) {
                v9 = 0xffffffffffffff0;
            }
            __chkstk();
            v10 = (uint64_t)local_58 - (v9 & 0xfffffffffffffff0) + 32;
        } else {
            v10 = 0;
        }
        memcpy(v10, a1->f0x0_64 + v3, v6, v1) /* likely */;
        a1->f0x10_64 = a1->f0x10_64 + v6;
        *(uint8_t *)(v6 + v10) = 0;
        sub_140312940(&local_38, v10);
        if ((void *)a2 == &local_38) {
            v11 = local_38;
        } else {
            v12 = a2->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            a2->f0x0_64 = local_38;
            local_38 = 0;
            a2->f0x8_32 = *(uint32_u *)local_30;
            a2->f0xc_32 = *(uint32_u *)&local_30[4];
            v11 = 0;
        }
        *(uint64_u *)local_30 = 0;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    return a1;
}
