/* setStyle @ 0x1414b2060
 * name: setStyle (registration table, likely)
 * registered (likely) as "setStyle" in the table at 0x1420176b0 (7 entries)
 * 602 bytes, 24 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b2079 (indirect)
 *   0x1414b20cb sub_1414e0020
 *   0x1414b20e3 sub_1414e0020
 *   0x1414b2103 sub_141533860
 *   0x1414b210e sub_1414e0020
 *   0x1414b211a sub_141533150
 *   0x1414b2133 sub_1413741b0
 *   0x1414b214e sub_141374c20
 *   0x1414b215e sub_141374a60
 *   0x1414b21a0 (indirect)
 *   0x1414b21ae sub_141374a60
 *   0x1414b21d7 sub_141742150
 *   0x1414b220a (indirect)
 *   0x1414b221b sub_1413c5580
 *   0x1414b223f sub_1414e0020
 *   0x1414b225f sub_141533860
 *   0x1414b2289 sub_1417404b0
 *   0x1414b2297 sub_1413c5580
 * tail calls:
 *   sub_14150d4a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019470 "StyleSheet"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142022dd0 g_142022dd0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void setStyle(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b2060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2060_0) == 60, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2060_32) == 40, "");

struct s_1414b2060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2060_33) == 28, "");

struct s_1414b2060_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2060_34) == 36, "");

// 0x1414b2060 setStyle (602 bytes)
// likely: that there is no result (heuristic)
void setStyle(struct s_1414b2060_0 *a1)
{
    void *v1, *v2, *v11, *v12, *v14, *v19;
    uint64_t v3, v8, v9, v10, v20;
    int32_t v4;
    struct s_141533860_0 *v5;
    struct s_141533150_0 *v6;
    struct s_1414b2060_32 *v7;
    uint32_t v13, v16, v21;
    struct s_1414b2060_33 *v15;
    struct s_141533860_0 *v17;
    struct s_1414b2060_34 *v18;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 31) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x38_32;
    if (v4 < 1) {
        return;
    }
    if (v4 >= 2) {
        if (*(uint8_t *)sub_1414e0020(a1, 1) != 1) {
            v5 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
            sub_141533860(v5, &shadow_1, a1->f0x30_64, 0xffffffff, 0);
            v6 = (struct s_141533150_0 *)sub_1414e0020(a1, 1);
            v7 = (struct s_1414b2060_32 *)sub_141533150(v6, a1->f0x30_64);
            if (v7 != NULL) {
                sub_1413741b0(&shadow_0);
                sub_141374c20(&shadow_0, *(uint64_u *)shadow_1, 0xffffffffffffffff);
                sub_141374a60(&shadow_0, 123);
                v8 = a1->f0x30_64;
                local_48 = (uint64_t)&g_142022dd0;
                local_40 = v8;
                local_38 = (uint64_t)&shadow_0;
                VCALL(&v7->f0x20_64, 8)((void *)v7 + 32, v8 + 232, &local_48, 0, 0) /* likely */;
                sub_141374a60(&shadow_0, 125);
                v9 = shadow_0 & 0xfffffffffffffffc;
                sub_141742150(v3 + 104, v9 + 12, *(uint64_u *)v9 & 0x7fffffffffffffff);
                v10 = shadow_0;
                local_48 = (uint64_t)&g_1420088c8;
                v11 = (void *)(v10 & 0xfffffffffffffffc);
                v12 = v11 + 8;
                v13 = *(uint32_u *)v12;
                *(uint32_u *)v12 = v13 - 1;
                if (v13 == 1) {
                    v14 = *(ptr_u *)&g_14251f348;
                    VCALL(v14, 12)(v14, v11) /* likely */;
                }
            }
            v15 = (struct s_1414b2060_33 *)shadow_1;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            return;
        }
    }
    v17 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
    sub_141533860(v17, &shadow_2, a1->f0x30_64, 0xffffffff, 0);
    v18 = (struct s_1414b2060_34 *)shadow_2;
    if (v18->f0x20_32 != 0) {
        v19 = (void *)v18->f0x0_64;
        if (*(uint8_t *)v19 != 46) {
            v20 = 0;
        } else {
            v20 = 1;
        }
        sub_1417404b0(v3 + 104, v20, v19, 0xffffffffffffffff);
    }
    v21 = v18->f0x18_32;
    v18->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v18);
    }
    return;
}
