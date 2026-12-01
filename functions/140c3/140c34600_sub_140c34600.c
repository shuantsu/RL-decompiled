/* sub_140c34600 @ 0x140c34600
 * 455 bytes, 14 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3465d (indirect)
 *   0x140c3467d sub_140c30120
 *   0x140c3468e (indirect)
 *   0x140c346b5 (indirect)
 *   0x140c346cd ordinal_15 (import)
 *   0x140c346f4 sub_140398300
 *   0x140c3471c (indirect)
 *   0x140c34731 sub_1403c4d50
 *   0x140c34760 sub_140396550
 *   0x140c34775 sub_140324820
 *   0x140c3478e sub_140324820
 *   0x140c347a6 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7f1e0 u"Beacon (%s) socket error (%s) detected trying to read host p..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c34600(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140c34600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[192];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34600_0) == 317, "");

struct s_140c34600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34600_32) == 8, "");

struct s_140c34600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34600_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c34600 sub_140c34600 (455 bytes)
// likely: the result (heuristic)
uint64_t sub_140c34600(struct s_140c34600_0 *a1)
{
    uint32_t v1, v12;
    uint8_t v2, v8, v9, v10, v11;
    uint64_t v3, v13, v15, v17, v18, v19;
    void *v4, *v5, *v6, *v14;
    struct s_140c34600_32 *v7;
    struct s_140c34600_33 *v16;
    int32_t v20;
    uint32_t local_878;
    uint64_t local_870;
    uint8_t local_868[8];
    uint64_t local_860;
    uint64_t local_858;
    uint8_t local_850[24];
    uint8_t local_838[2048];

    for (;;) {
        v1 = a1->f0x78_32;
        v2 = (uint8_t)v1 & 6;
        if (v2 != 4) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
            break;
        }
        local_878 = 0;
        v4 = (void *)a1->f0x70_64;
        v3 = VCALL(v4, 15)(v4, local_838, 2048, &local_878) /* likely */;
        if ((uint32_t)v3 == 0) {
            v5 = *(ptr_u *)&g_14250ade0;
            v3 = VCALL(v5, 19)(v5) /* likely */;
            if ((uint32_t)v3 == 0x2733) break;
            v6 = (void *)a1->f0x70_64;
            v7 = (struct s_140c34600_32 *)VCALL(v6, 17)(v6, local_850) /* likely */;
            v8 = v7->f0x4_8;
            v9 = v7->f0x5_8;
            v10 = v7->f0x6_8;
            v11 = v7->f0x7_8;
            v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
            sub_140398300(&local_870, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
            v13 = *(uint32_u *)local_868 != 0 ? local_870 : (uint64_t)&g_141a682c0;
            v14 = *(ptr_u *)&g_14250ade0;
            v15 = VCALL(v14, 18)(v14, (uint32_t)v3) /* likely */;
            v16 = (struct s_140c34600_33 *)sub_1403c4d50((void *)a1 + 132, &local_860);
            if (v16->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v16->f0x0_64;
            }
            v3 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) socket error (%s) detected trying to read host packet from (%s).", v17, v15, v13) /* likely */;
            local_858 = 0;
            v18 = local_860;
            if (v18 != 0) {
                v3 = sub_140324820(v18) /* likely */;
                local_860 = 0;
            }
            *(uint64_u *)local_868 = 0;
            v19 = local_870;
            if (v19 != 0) {
                v3 = sub_140324820(v19) /* likely */;
            }
            a1->f0x13c_8 = 3;
            return v3;
        }
        v20 = local_878;
        if (v20 < 1) break;
        sub_140c30120(a1, local_838, (uint32_t)v20);
    }
    return v3;
}
