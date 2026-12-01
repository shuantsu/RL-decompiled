/* sub_14152e8a0 @ 0x14152e8a0
 * 595 bytes, 34 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152e8eb sub_1414d64f0
 *   0x14152e903 sub_141533860
 *   0x14152e912 sub_1414e77a0
 *   0x14152e92e sub_14150d1f0
 *   0x14152e93d sub_1413c5580
 *   0x14152e962 strchr (import)
 *   0x14152e972 strchr (import)
 *   0x14152e982 strchr (import)
 *   0x14152e9a2 sub_14152f590
 *   0x14152ea1e sub_1414f0a40
 *   0x14152ea36 sub_141533300
 *   0x14152ea5d (indirect)
 *   0x14152ea6b sub_1414e77a0
 *   0x14152ea7a sub_1413c5580
 *   0x14152ea8d sub_1414e77a0
 *   0x14152eaa3 (indirect)
 *   0x14152eaba sub_14150d4a0
 *   0x14152eac9 sub_1414e77a0
 *   0x14152ead8 sub_1413c5580
 *   0x14152eae7 sub_1414e77a0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021100 "-------------- %s = %s\n"
 *   0x142021118 "SetVariable failed: can't resolve the path \"%s\""
 * interface:
 *   signature: i8@rax sub_14152e8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14152e8a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_14152e8a0_32 * */
    uint64_t f0xe8_64; /* struct s_14152e8a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_0) == 240, "");

struct s_14152f590_3; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152e8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152e8a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_32) == 40, "");

struct s_14152e8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14152e8a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_33) == 24, "");

struct s_14152e8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_34) == 17220, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152e8a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_35) == 32, "");

struct s_14152e8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_36) == 28, "");

struct s_14152e8a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152e8a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_37) == 48, "");

struct s_14152e8a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152e8a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_38) == 32, "");

struct s_14152e8a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_14152e8a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_39) == 320, "");

struct s_14152e8a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_40) == 28, "");

struct s_14152e8a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_41) == 28, "");

struct s_14152e8a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e8a0_42) == 28, "");

// 0x14152e8a0 sub_14152e8a0 (595 bytes)
// likely: the result (heuristic)
int8_t sub_14152e8a0(struct s_14152e8a0_0 *a1, void *a2, struct s_1414d64f0_1 *a3, struct s_14152f590_3 *a4, uint8_t a5)
{
    struct s_14152e8a0_36 *v1;
    uint32_t v2, v4, v17, v19;
    struct s_14152e8a0_35 *v3;
    uint64_t v5, v6, v7, v8, v9, v14;
    struct s_14152e8a0_37 *v10;
    struct s_14152e8a0_39 *v11;
    struct s_14152e8a0_40 *v12;
    uint8_t v13;
    void *v15;
    struct s_14152e8a0_41 *v16;
    struct s_14152e8a0_42 *v18;
    uint8_t local_98;
    uint8_t local_78;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16) + 0x4340) >> 2) & 1) != 0) {
        sub_141533860(sub_1414d64f0(&local_78, a3), shadow_0, a1, 0xffffffff, 1);
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
        sub_14150d1f0(a1, "-------------- %s = %s\n", *(uint64_u *)*(uint64_u *)a2, *(uint64_u *)*(uint64_u *)shadow_0) /* likely */;
        v1 = *(ptr_u *)shadow_0;
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(v1);
        }
    }
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x1c_32;
    if (((uint8_t)(v4 >> 25) & 1) != 0) {
        sub_14152f590(a1, a2, a3, a4);
        return 1;
    }
    if (!((v4 >> 26) & 1)) {
        v5 = v3->f0x0_64;
        v6 = strchr(v5, 58) /* likely */;
        if (v6 == 0) {
            v7 = strchr(v5, (uint32_t)(v6 + 47)) /* likely */;
            if (v7 == 0) {
                if (strchr(v5, (uint32_t)(v7 + 46)) /* likely */ == 0) {
                    v8 = *(uint64_u *)a2 + 28;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | 0x6000000;
                    sub_14152f590(a1, a2, a3, a4);
                    return 1;
                }
            }
        }
        v9 = *(uint64_u *)a2 + 28;
        *(uint32_u *)v9 = *(uint32_u *)v9 | 0x4000000;
    }
    v10 = (struct s_14152e8a0_37 *)a1->f0xe8_64;
    local_98 = 0;
    local_58 = (uint64_t)a2;
    local_48 = (uint64_t)a4;
    v11 = *(ptr_u *)(v10->f0x28_64 + 24);
    local_40 = 0;
    local_30 = 0;
    v12 = (struct s_14152e8a0_40 *)v11->f0x138_64;
    shadow_1 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    local_50 = (uint64_t)&local_78;
    local_38 = (uint64_t)&local_98;
    local_78 = 0;
    sub_1414f0a40(a1, &local_58, 0, &shadow_1);
    v13 = local_98;
    if (v13 == 0 || v13 == 10) {
        if (a5 == 0) {
            v14 = v13;
        } else {
            v14 = VCALL(a1, 1)(a1) /* likely */;
            if ((uint8_t)v14 != 0) {
                sub_14150d4a0(a1, "SetVariable failed: can't resolve the path \"%s\"", *(uint64_u *)*(uint64_u *)a2, /*out rax*/ &v14) /* likely */;
            }
        }
    } else {
        v14 = sub_141533300(&local_98, a1);
        if (v14 != 0) {
            v15 = *(ptr_u *)v14;
            *(uint8_t *)shadow_0 = 0;
            VTCALL(v15, 3)(v14, a1, &shadow_1, a3, shadow_0) /* likely */;
            if (local_78 >= 5) {
                sub_1414e77a0(&local_78);
            }
            v16 = (struct s_14152e8a0_41 *)shadow_1;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
            if (local_98 < 5) {
                return 1;
            }
            sub_1414e77a0(&local_98);
            return 1;
        }
    }
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78, /*out rax*/ &v14);
    }
    v18 = (struct s_14152e8a0_42 *)shadow_1;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18, /*out rax*/ &v14);
    }
    if (local_98 >= 5) {
        sub_1414e77a0(&local_98, /*out rax*/ &v14);
    }
    return 0;
}
