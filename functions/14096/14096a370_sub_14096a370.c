/* sub_14096a370 @ 0x14096a370
 * 438 bytes, 25 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096a3bc sub_1408de020
 *   0x14096a3d3 sub_1403c4d50
 *   0x14096a3f9 sub_1403963c0
 *   0x14096a410 sub_140324820
 *   0x14096a445 sub_1408de020
 *   0x14096a466 sub_14091a3e0
 *   0x14096a497 (indirect)
 *   0x14096a4ac (indirect)
 *   0x14096a4ce (indirect)
 *   0x14096a4e3 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf08d0 u"TermBodiesBelow: ParentBoneName '%s' is invalid"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14096a370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096a370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096a370_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14091a3e0_0 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_14096a370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a370_3) == 760, "");

struct s_14096a370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a370_0) == 120, "");

struct s_14096a370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a370_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14096a370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a370_33) == 116, "");

struct s_14096a370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a370_34) == 204, "");

struct s_14091a3e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14096a370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a370_35) == 180, "");

// 0x14096a370 sub_14096a370 (438 bytes)
// likely: that there is no result (heuristic)
void sub_14096a370(struct s_14096a370_0 *a1, uint32_t a2, uint64_t a3, struct s_14096a370_3 *a4)
{
    uint64_t v1, v3, v5, v6, v11, v12;
    struct s_14096a370_33 *v2;
    int32_t v4, v9;
    struct s_14096a370_35 *v7;
    void *v8;
    struct s_14096a370_32 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a4->f0x2f0_64 == 0) {
        return;
    }
    if (a4->f0x280_64 == 0) {
        return;
    }
    v1 = sub_1408de020(a4, a3);
    if ((uint32_t)v1 != -1) {
        v2 = (struct s_14096a370_33 *)a4->f0x2f0_64;
        if ((int32_t)v2->f0x70_32 < 1) {
            return;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(*(uint64_u *)(v2->f0x68_64 + v3) + 196);
            v6 = sub_1408de020(a4, v5);
            if ((uint32_t)v6 == -1) goto continue_b23;
            if (v5 != shadow_2) {
                if ((uint32_t)sub_14091a3e0(a4->f0x280_64, (uint32_t)v6, (uint32_t)v1) == 0) goto continue_b23;
            }
            v7 = *(ptr_u *)(v3 + a1->f0x70_64);
            v8 = (void *)v7->f0x88_64;
            if (a2 == 0) {
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 27)(v8, 2) /* likely */ == 0) {
                        VCALL(v8, 25)(v8, 2) /* likely */;
                    }
                }
                v7->f0xb0_32 = v7->f0xb0_32 & 0xfffffeff;
            } else {
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 27)(v8, 2) /* likely */ != 0) {
                        VCALL(v8, 26)(v8, 2) /* likely */;
                    }
                }
                v7->f0xb0_32 = v7->f0xb0_32 | 0x100;
            }
        continue_b23:
            v9 = v4 + 1;
            v2 = (struct s_14096a370_33 *)a4->f0x2f0_64;
            v3 = v3 + 8;
            v4 = v9;
        } while (v4 < (int32_t)v2->f0x70_32);
    } else {
        v10 = (struct s_14096a370_32 *)sub_1403c4d50(&shadow_2, &local_38);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TermBodiesBelow: ParentBoneName '%s' is invalid", v11) /* likely */;
        local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    return;
}
