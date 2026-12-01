/* sub_140f68f00 @ 0x140f68f00
 * 827 bytes, 27 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9970
 * calls:
 *   0x140f68f67 QueryPerformanceCounter (import)
 *   0x140f68f95 sub_140ef94f0
 *   0x140f68fae sub_14039caf0
 *   0x140f68fc0 sub_140397a90
 *   0x140f68fea sub_14042f240
 *   0x140f6900b sub_14036ca90
 *   0x140f6902c sub_1404a9d80
 *   0x140f6904d sub_14032c870
 *   0x140f6907b sub_140f43a80
 *   0x140f690bb sub_140f050a0
 *   0x140f69114 sub_1403ad800
 *   0x140f69124 sub_140f050a0
 *   0x140f6912f sub_1402ec4a0
 *   0x140f69149 sub_140e9d440
 *   0x140f69172 sub_140f37770
 *   0x140f6918d sub_140ed8140
 *   0x140f691a8 sub_140324820
 *   0x140f691ba sub_1402d3ad0
 *   0x140f691c5 QueryPerformanceCounter (import)
 *   0x140f691ff sub_1403963c0
 *   0x140f69210 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e85580 u"ProductDatabase_TA::UpdateAvailableProducts"
 *   0x141e85608 u"DisableLicensedProducts"
 *   0x141e99c20 u"%s %5.2f sec total."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1425178a4 g_1425178a4 read|write 4
 *   0x1425178a8 g_1425178a8 read|write 4
 * interface:
 *   signature: i64@rax sub_140f68f00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f68f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68f00_0) == 124, "");

struct s_140f68f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f68f00_33 * */
    uint8_t _pad_0x68[232];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68f00_32) == 337, "");

struct s_140f68f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68f00_33) == 217, "");

struct s_140f68f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68f00_34) == 8, "");

struct s_1402ec4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f68f00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68f00_35) == 8, "");

struct s_140f68f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68f00_36) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f68f00 sub_140f68f00 (827 bytes)
// likely: the result (heuristic)
uint64_t sub_140f68f00(struct s_140f68f00_0 *a1)
{
    uint64_t v1, v5, v8, v10, v18, v20;
    double v2;
    uint32_t v3, v6, v11, v15;
    bool v4;
    struct s_140f68f00_32 *v7;
    int32_t v9, v13, v19;
    void *v12, *v14;
    struct s_1402ec4a0_0 *v16;
    struct s_140f68f00_36 *v17;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    if (*(uint32_u *)&g_1423c1728 == 0 && *(uint32_u *)&g_1423b8e04 == 0) {
        return v1;
    }
    local_b8 = 1;
    local_a0 = (uint64_t)u"ProductDatabase_TA::UpdateAvailableProducts";
    QueryPerformanceCounter(&local_c8) /* likely */;
    v2 = (double)(int64_t)local_c8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    local_b0 = ((uint128_t)as_u64(v2) << 64) | as_u64(v2);
    sub_140ef94f0(&local_98);
    v3 = *(uint32_u *)&g_1425178a8;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint32_u *)&g_1425178a8 = v3 | 1;
        *(uint32_u *)&g_1425178a4 = (uint32_t)sub_140397a90(sub_14039caf0(), u"DisableLicensedProducts", 0);
    }
    v4 = a1->f0x78_32 == 0;
    sub_14042f240((void *)a1 + (v4 ? (uint32_t)112 : 96), (void *)a1 + (v4 ? (uint32_t)96 : 112));
    sub_14036ca90((void *)a1 + (v4 ? (uint32_t)384 : 304), (void *)a1 + (v4 ? (uint32_t)304 : 384));
    sub_1404a9d80((void *)a1 + (v4 ? (uint32_t)192 : 176), (void *)a1 + (v4 ? (uint32_t)176 : 192));
    sub_14032c870((void *)a1 + (v4 ? (uint32_t)144 : 128), (void *)a1 + (v4 ? (uint32_t)128 : 144));
    if ((int32_t)a1->f0x68_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0x60_64);
            if (v7 == NULL) goto continue_b22;
            if ((uint32_t)sub_140f43a80(v7) == 0) {
                sub_140f37770(a1, v7, v6);
            } else {
                if ((*(uint8_t *)(v7->f0x60_64 + 216) & 8) == 0 && (v7->f0x150_8 & 1) == 0 && *(uint32_u *)&g_1423b8e30 == 0) {
                    v8 = *(uint64_u *)sub_140f050a0(v7, &local_c8);
                    v9 = local_50;
                    if (v9 != 0) {
                        v10 = local_58;
                        v11 = *(uint32_u *)(((v10 != 0 ? 0 : (uint64_t)local_60) | v10) + ((((int64_t)v9 - 1) & (int32_t)v8) << 2));
                        v12 = (void *)local_98;
                        v13 = v11;
                        while (v13 != -1) {
                            v14 = v12 + ((int64_t)v13 << 4);
                            if (*(uint64_u *)v14 == v8) goto L_b17;
                            v15 = *(uint32_u *)(v14 + 8);
                            v13 = v15;
                        }
                    }
                    v16 = (struct s_1402ec4a0_0 *)sub_1403ad800();
                    if (sub_1402ec4a0(v16, *(uint64_u *)sub_140f050a0(v7, local_c0)) == 0) {
                        sub_140f37770(a1, v7, v6);
                        goto continue_b22;
                    }
                }
            L_b17:
                if (*(uint32_u *)&g_1425178a4 == 0) goto continue_b22;
                v17 = (struct s_140f68f00_36 *)sub_140e9d440((void *)v7 + 272);
                if (v17 == NULL) goto continue_b22;
                v18 = v17->f0x80_64;
                if (v18 == 0) {
                    sub_140f37770(a1, v7, v6);
                } else {
                    *(uint64_u *)(v5 + a1->f0x60_64) = v18;
                }
            }
        continue_b22:
            v19 = v6 + 1;
            v5 = v5 + 8;
            v6 = v19;
        } while ((int32_t)v6 < (int32_t)a1->f0x68_32);
    }
    sub_140ed8140(a1, (void *)a1 + 96);
    local_50 = 0;
    v20 = local_58;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    QueryPerformanceCounter(&local_c8) /* likely */;
    v1 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s %5.2f sec total.", u"ProductDatabase_TA::UpdateAvailableProducts", (double)(int64_t)local_c8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v2) /* likely */;
    return v1;
}
