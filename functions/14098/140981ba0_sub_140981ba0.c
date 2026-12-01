/* sub_140981ba0 @ 0x140981ba0
 * 419 bytes, 24 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140981be0 sub_1408de020
 *   0x140981bf7 sub_1403c4d50
 *   0x140981c1d sub_1403963c0
 *   0x140981c34 sub_140324820
 *   0x140981c75 sub_1408de020
 *   0x140981c92 sub_14091a3e0
 *   0x140981cab sub_1409a2140
 *   0x140981ce5 sub_1408de020
 *   0x140981d02 sub_14091a3e0
 *   0x140981d15 sub_140981d50
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf0870 u"TermBodiesBelow: ParentBoneName '%s' is invalid"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140981ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096a370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140981ba0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14091a3e0_0 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_140981ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ba0_2) == 760, "");

struct s_140981ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ba0_0) == 136, "");

struct s_140981ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ba0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140981ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[100];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ba0_33) == 228, "");

struct s_140981ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ba0_34) == 104, "");

struct s_14091a3e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a2140_0; /* likely: accessed elsewhere (types.h) */

struct s_140981ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981ba0_35) == 204, "");

struct s_140981d50_0; /* likely: accessed elsewhere (types.h) */

// 0x140981ba0 sub_140981ba0 (419 bytes)
// likely: that there is no result (heuristic)
void sub_140981ba0(struct s_140981ba0_0 *a1, uint64_t a2, struct s_140981ba0_2 *a3)
{
    uint64_t v1, v3, v5, v6, v8, v10, v11, v14, v15;
    struct s_140981ba0_33 *v2;
    int32_t v4, v7, v9, v12;
    struct s_140981ba0_32 *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a3->f0x2f0_64 == 0) {
        return;
    }
    if (a3->f0x280_64 == 0) {
        return;
    }
    v1 = sub_1408de020(a3, a2);
    if ((uint32_t)v1 != -1) {
        v2 = (struct s_140981ba0_33 *)a3->f0x2f0_64;
        if ((int32_t)v2->f0xe0_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(*(uint64_u *)(v2->f0xd8_64 + v3) + 96);
                v6 = sub_1408de020(a3, v5);
                if ((uint32_t)v6 == -1) goto continue_b15;
                if (v5 != shadow_1) {
                    if ((uint32_t)sub_14091a3e0(a3->f0x280_64, (uint32_t)v6, (uint32_t)v1) == 0) goto continue_b15;
                }
                sub_1409a2140(*(uint64_u *)(a1->f0x80_64 + v3), 0, 0);
            continue_b15:
                v7 = v4 + 1;
                v2 = (struct s_140981ba0_33 *)a3->f0x2f0_64;
                v3 = v3 + 8;
                v4 = v7;
            } while (v4 < (int32_t)v2->f0xe0_32);
        }
        if ((int32_t)v2->f0x70_32 < 1) {
            return;
        }
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(*(uint64_u *)(v2->f0x68_64 + v8) + 196);
            v11 = sub_1408de020(a3, v10);
            if ((uint32_t)v11 == -1) goto continue_b22;
            if (v10 != shadow_1) {
                if ((uint32_t)sub_14091a3e0(a3->f0x280_64, (uint32_t)v11, (uint32_t)v1) == 0) goto continue_b22;
            }
            sub_140981d50(*(uint64_u *)(a1->f0x70_64 + v8), 0);
        continue_b22:
            v12 = v9 + 1;
            v2 = (struct s_140981ba0_33 *)a3->f0x2f0_64;
            v8 = v8 + 8;
            v9 = v12;
        } while (v9 < (int32_t)v2->f0x70_32);
    } else {
        v13 = (struct s_140981ba0_32 *)sub_1403c4d50(&shadow_1, &local_38);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TermBodiesBelow: ParentBoneName '%s' is invalid", v14) /* likely */;
        local_30 = 0;
        v15 = local_38;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    return;
}
