/* sub_1414a4850 @ 0x1414a4850
 * 660 bytes, 30 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a48bd sub_141533300
 *   0x1414a48fa (indirect)
 *   0x1414a4953 sub_1414f2130
 *   0x1414a496e sub_141533860
 *   0x1414a4985 sub_14150d640
 *   0x1414a4993 sub_1413c5580
 *   0x1414a49a4 sub_1414e77a0
 *   0x1414a49b5 sub_1414e77a0
 *   0x1414a49c5 __security_check_cookie
 *   0x1414a49e9 sub_1414e77a0
 *   0x1414a4a37 sub_141533860
 *   0x1414a4a65 strncpy_s (import)
 *   0x1414a4ac2 sub_14150d640
 *   0x1414a4ad4 sub_1413c5580
 *   0x1414a4ade __report_rangecheckfailure
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142020cec "%s\n"
 *   0x142020cf0 "%s ...<truncated>\n"
 * interface:
 *   signature: void sub_1414a4850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a4850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414a4850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414a4850_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4850_0) == 64, "");

struct s_1414a4850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a4850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4850_32) == 240, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a4850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a4850_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4850_33) == 48, "");

struct s_1414a4850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4850_34) == 32, "");

struct s_1414a4850_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4850_35) == 28, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a4850_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4850_36) == 36, "");

// 0x1414a4850 sub_1414a4850 (660 bytes)
// likely: that there is no result (heuristic)
void sub_1414a4850(struct s_1414a4850_0 *a1)
{
    struct s_1414a4850_32 *v1, *v9, *v12;
    uint32_t v2, v11, v13, v16, v20;
    struct s_141533300_0 *v3;
    void *v4, *v5, *v6;
    uint64_t v7, v17, v18, v19;
    uint8_t v8;
    struct s_1414a4850_35 *v10;
    struct s_141533860_0 *v14;
    struct s_1414a4850_36 *v15;
    uint8_t local_878[64];
    uint64_t local_838;
    uint8_t local_830;
    uint8_t local_810;
    uint8_t local_7e8;

    v1 = (struct s_1414a4850_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533300_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (void *)sub_141533300(v3, v1);
    if (v4 != NULL) {
        v5 = *(ptr_u *)v4;
        v6 = (void *)(a1->f0x30_64 + 232);
        local_830 = 0;
        v7 = VTCALL(v5, 11)(v4, v6, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v6 + 40) + 24) + 1000, &local_830) /* likely */;
        v8 = local_830;
        if ((uint8_t)v7 != 0 && (v8 == 8 || v8 == 11)) {
            v9 = (struct s_1414a4850_32 *)a1->f0x30_64;
            local_810 = 0;
            sub_1414f2130(&local_830, &local_810, v4, v9, 0, (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5) + ((v9->f0x30_32 << 5) - 31), 0);
            sub_141533860(&local_810, &local_838, a1->f0x30_64, 0xffffffff, 0);
            v10 = (struct s_1414a4850_35 *)local_838;
            sub_14150d640(a1, "%s\n", v10->f0x0_64) /* likely */;
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v10);
            }
            if (local_810 >= 5) {
                sub_1414e77a0(&local_810);
            }
            if (local_830 < 5) {
                return;
            }
            sub_1414e77a0(&local_830);
            return;
        }
        if (v8 >= 5) {
            sub_1414e77a0(&local_830);
        }
    }
    v12 = (struct s_1414a4850_32 *)a1->f0x30_64;
    v13 = a1->f0x3c_32;
    if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
        v14 = NULL;
    } else {
        v14 = (struct s_141533860_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
    }
    sub_141533860(v14, &local_838, v12, 0xffffffff, 0);
    v15 = (struct s_1414a4850_36 *)local_838;
    v16 = v15->f0x20_32;
    if (v16 < 2000) {
        v17 = v16;
    } else {
        v17 = 1999;
    }
    strncpy_s(&local_7e8, 2000, v15->f0x0_64, v17) /* likely */;
    if (v17 > 1999) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_878 + v17 + 144) = 0;
    v18 = (uint64_t)&local_7e8;
    while (*(uint8_t *)v18 != 0) {
        if (*(uint8_t *)v18 == 13) {
            *(uint8_t *)v18 = 10;
        }
        v18 = v18 + 1;
    }
    if (v15->f0x20_32 < 2000) {
        v19 = (uint64_t)"%s\n";
    } else {
        v19 = (uint64_t)"%s ...<truncated>\n";
    }
    sub_14150d640(a1, v19, &local_7e8) /* likely */;
    v20 = v15->f0x18_32;
    v15->f0x18_32 = v20 - 1;
    if (v20 != 1) {
        return;
    }
    sub_1413c5580(v15);
    return;
}
