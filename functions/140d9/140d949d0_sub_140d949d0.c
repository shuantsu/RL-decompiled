/* sub_140d949d0 @ 0x140d949d0
 * 693 bytes, 39 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d94a1c sub_140393630
 *   0x140d94a97 sub_140324820
 *   0x140d94b13 sub_140324c10
 *   0x140d94b3a sub_140324e20
 *   0x140d94b70 sub_1403963c0
 *   0x140d94b93 _wcsicmp (import)
 *   0x140d94bb1 sub_140324820
 *   0x140d94bda sub_140393430
 *   0x140d94bf9 sub_1403a6150
 *   0x140d94c13 sub_140324820
 *   0x140d94c59 sub_140324960
 *   0x140d94c69 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e396f8 u"ewem"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfd014 g_141dfd014 read|addr|indexed 2
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140d949d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140393430_0; /* likely: accessed elsewhere (types.h) */

struct s_140d949d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d949d0_0) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d949d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d949d0_32) == 12, "");

// 0x140d949d0 sub_140d949d0 (693 bytes)
// likely: the result (heuristic)
struct s_140d949d0_0 *sub_140d949d0(struct s_140d949d0_0 *a1, struct s_140393430_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v15, v26, v27, v28;
    int32_t v3, v4, v13, v18, v19, v20;
    void *v5, *v6, *v9;
    uint64_t v7, v11, v14, v16, v17, v23, v24, v25;
    int64_t v8;
    uint16_t v10, v12;
    bool v21;
    struct s_140d949d0_32 *v22;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    a1->f0x0_64 = a3;
    a1->f0x8_64 = a4;
    v1 = a5;
    a1->f0x10_32 = v1;
    a1->f0x18_64 = a3;
    a1->f0x20_64 = a4;
    a1->f0x28_32 = v1;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    sub_140393630(a2, &local_68);
    v2 = *(uint32_u *)local_60;
    v3 = v2 == 0 ? 0 : v2 - 1;
    v4 = v3 - 1;
    v5 = (void *)local_68;
    if (v4 >= 0) {
        v6 = v5 + ((int64_t)v4 << 1);
        v7 = (uint32_t)v4;
        v8 = v4;
        do {
            v9 = v6;
            v10 = 46;
            v11 = 0;
            while (*(uint16_u *)v9 == v10) {
                v11 = v11 + 1;
                v12 = *(uint16_u *)(g_141dfd014 + (v11 << 1));
                if (v12 == 0) break;
                v9 = v9 + 2;
                v10 = v12;
            }
            if (*(uint16_u *)(g_141dfd014 + (v11 << 1)) != 0) goto continue_140d94a7e;
            if ((uint32_t)v7 == -1) break;
            v13 = v7 + 1;
            if (v13 < 0 || v13 > v3) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v13, 0x7fffffff, v2 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0, v3) /* likely */;
                local_58 = 0;
                *(uint64_u *)local_50 = 0;
                v14 = (uint64_t)&g_141a682c0;
                v15 = 0;
                v16 = 0;
                v17 = 0;
            } else {
                v18 = v3 - v13;
                v19 = v18 < 2147483647 ? v18 : 2147483647;
                v20 = v19 == 0 ? 0 : v19 + 1;
                local_58 = 0;
                *(uint32_u *)local_50 = v20;
                *(uint32_u *)&local_50[4] = v20;
                if (v20 < 1) {
                    v17 = 0;
                    v16 = 0;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                    local_58 = v17;
                    v16 = v17;
                }
                if (v20 != 0) {
                    sub_140324e20(v17, ((int64_t)v13 << 1) + (v2 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0), (uint32_t)v20) /* likely */;
                }
                v14 = (uint64_t)&g_141a682c0;
                v15 = v20;
                a2 = (struct s_140393430_0 *)shadow_1;
            }
            v21 = (uint32_t)_wcsicmp(v15 != 0 ? v16 : v14, u"ewem") /* likely */ == 0;
            a1->f0x2c_32 = v21;
            if (!v21) {
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
                *(uint64_u *)local_60 = 0;
                v5 = (void *)local_68;
                if (v5 == NULL) {
                    return a1;
                }
                sub_140324820(v5) /* likely */;
                return a1;
            }
            v22 = (struct s_140d949d0_32 *)sub_140393430(a2, &local_48, 1);
            if (v22->f0x8_32 != 0) {
                v14 = v22->f0x0_64;
            }
            sub_1403a6150(&shadow_0, v14, 1);
            a1->f0x30_64 = shadow_0;
            local_40 = 0;
            v23 = local_48;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            v24 = a1->f0x8_64;
            v25 = (v24 + 15) & 0xfffffffffffffff0;
            v26 = a1->f0x10_32;
            if (v25 == v24) {
                v27 = 15;
            } else {
                v24 = v25 - 16;
                a1->f0x8_64 = v24;
                v27 = 31;
            }
            v28 = (v27 + v26) & 0xfffffff0;
            a1->f0x10_32 = v28;
            if (v24 != a1->f0x20_64 || v28 != a1->f0x28_32) {
                a1->f0x0_64 = sub_140324960(v28, 8) /* likely */;
            }
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            v5 = (void *)local_68;
            if (v5 == NULL) {
                return a1;
            }
            sub_140324820(v5) /* likely */;
            return a1;
        continue_140d94a7e:
            v8 = v8 - 1;
            v6 = v6 - 2;
            v7 = (uint32_t)v7 - 1;
        } while (v8 > -1);
    }
    *(uint64_u *)local_60 = 0;
    if (v5 == NULL) {
        return a1;
    }
    sub_140324820(v5) /* likely */;
    return a1;
}
