/* sub_14165de00 @ 0x14165de00
 * 341 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165de71 sub_141613380
 *   0x14165de83 sub_14165ad40
 *   0x14165de93 sub_1413c5580
 *   0x14165dec7 sub_141613380
 *   0x14165ded9 sub_14165ad40
 *   0x14165dee9 sub_1413c5580
 *   0x14165df05 sub_1416457d0
 *   0x14165df11 sub_141579100
 *   0x14165df31 (indirect)
 *   0x14165df3b sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165de00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165de00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14165de00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165de00_0) == 80, "");

struct s_14165de00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165de00_32) == 16, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165de00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165de00_33) == 28, "");

struct s_14165de00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165de00_34) == 28, "");

struct s_14165de00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416457d0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165de00_35) == 48, "");

struct s_1416457d0_2; /* likely: accessed elsewhere (types.h) */

// 0x14165de00 sub_14165de00 (341 bytes)
// likely: that there is no result (heuristic)
void sub_14165de00(struct s_14165de00_0 *a1)
{
    struct s_14165de00_32 *v1, *v6;
    uint32_t v2, v4, v8, v11, v13, v14;
    void *v3, *v15;
    uint128_t v5;
    uint64_t v7;
    uint8_t v9;
    struct s_14165de00_34 *v10;
    struct s_14165de00_33 *v12;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_14165de00_32 *)a1->f0x48_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 & 0x1f;
    v5 = *(uint128_u *)((void *)v1 + 16);
    local_28 = v2;
    local_20 = (uint64_t)v3;
    a1->f0x48_64 = (uint64_t)v1 - 32;
    *(uint128_u *)local_18 = v5;
    if (v4 == 13) {
        v6 = (struct s_14165de00_32 *)a1->f0x48_64;
        if ((uint8_t)sub_1416457d0(a1, v6, *(uint64_u *)(*(uint64_u *)local_18 + 40)) == 0) {
            sub_141579100(v6);
        }
    } else {
        v7 = *(uint64_u *)local_18;
        if (v4 == 0 || (v4 - 12 <= 3 && v7 == 0)) {
            v8 = v4 - 12;
            if (v8 > 3) {
                v9 = 0;
            } else {
                v9 = v7 == 0;
            }
            sub_14165ad40(a1, sub_141613380(local_38, (uint32_t)((int32_t)-(int32_t)(v9 != 0) + 1010), a1), &g_142025580);
            v10 = (struct s_14165de00_34 *)local_30;
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v10);
            }
            if (v4 < 10) {
                return;
            }
        } else {
            sub_14165ad40(a1, sub_141613380(local_38, 1041, a1), &g_142025580);
            v12 = (struct s_14165de00_33 *)local_30;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
            if (v4 < 10) {
                return;
            }
        }
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
        return;
    }
    v14 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v14 - 1;
    if (v14 != 1) {
        return;
    }
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, v3) /* likely */;
    return;
}
