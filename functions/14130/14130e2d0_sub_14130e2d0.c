/* sub_14130e2d0 @ 0x14130e2d0
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\scrypt.c:140-145
 * contains code of (likely; no name: none is this function's alone): set_property_query (providers\implementations\kdfs\scrypt.c:145)
 * 578 bytes, 30 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130e2db __chkstk
 *   0x14130e2fc sub_141215d50
 *   0x14130e311 sub_14130f090
 *   0x14130e328 sub_141215d50
 *   0x14130e33d sub_14130f090
 *   0x14130e354 sub_141215d50
 *   0x14130e366 sub_141215ab0
 *   0x14130e39d sub_141215d50
 *   0x14130e3af sub_141215ab0
 *   0x14130e3d9 sub_141215d50
 *   0x14130e3eb sub_141215ab0
 *   0x14130e415 sub_141215d50
 *   0x14130e427 sub_141215ab0
 *   0x14130e451 sub_141215d50
 *   0x14130e47e sub_1411e1720
 *   0x14130e4a0 sub_1411edbf0
 *   0x14130e4ae sub_1411f1920
 *   0x14130e4c6 sub_1411f1a40
 *   0x14130e4d7 sub_1411f1b40
 *   0x14130e4ec sub_14130f160
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa08 "salt"
 *   0x141f5aa10 "properties"
 *   0x141f847a0 "pass"
 *   0x141f847a8 "maxmem_bytes"
 *   0x141fea7c0 "providers\\implementations\\kdfs\\scrypt.c"
 *   0x141fea820 "set_property_query"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f65a98 g_141f65a98 arg
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i32@rax sub_14130e2d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130e180_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130e2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e2d0_0) == 80, "");

struct s_14130f090_2; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130e2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e2d0_32) == 24, "");

// 0x14130e2d0 sub_14130e2d0 (578 bytes)
// likely: the result (heuristic)
int32_t sub_14130e2d0(struct s_14130e2d0_0 *a1, void *a2)
{
    struct s_14130f090_2 *v1;
    struct s_14130f090_2 *v2;
    struct s_141215ab0_0 *v3;
    uint64_t v4, v6, v8, v10, v13;
    struct s_141215ab0_0 *v5;
    struct s_141215ab0_0 *v7;
    struct s_141215ab0_0 *v9;
    struct s_14130e2d0_32 *v11;
    void *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_14130f090_2 *)sub_141215d50(a2, "pass");
    if (v1 != NULL) {
        if ((uint32_t)sub_14130f090((void *)a1 + 16, (void *)a1 + 24, v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_14130f090_2 *)sub_141215d50(a2, "salt");
    if (v2 != NULL) {
        if ((uint32_t)sub_14130f090((void *)a1 + 32, (void *)a1 + 40, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, &g_141f65a98);
    if (v3 != NULL) {
        if ((uint32_t)sub_141215ab0(v3, &shadow_0) == 0) {
            return 0;
        }
        v4 = shadow_0;
        if (v4 < 2 || (v4 & (v4 - 1)) != 0) {
            return 0;
        }
        a1->f0x30_64 = v4;
    }
    v5 = (struct s_141215ab0_0 *)sub_141215d50(a2, &g_141f81620);
    if (v5 != NULL) {
        if ((uint32_t)sub_141215ab0(v5, &shadow_0) == 0) {
            return 0;
        }
        v6 = shadow_0;
        if (v6 == 0) {
            return 0;
        }
        a1->f0x38_64 = v6;
    }
    v7 = (struct s_141215ab0_0 *)sub_141215d50(a2, &g_141f5a274);
    if (v7 != NULL) {
        if ((uint32_t)sub_141215ab0(v7, &shadow_0) == 0) {
            return 0;
        }
        v8 = shadow_0;
        if (v8 == 0) {
            return 0;
        }
        a1->f0x40_64 = v8;
    }
    v9 = (struct s_141215ab0_0 *)sub_141215d50(a2, "maxmem_bytes");
    if (v9 != NULL) {
        if ((uint32_t)sub_141215ab0(v9, &shadow_0) == 0) {
            return 0;
        }
        v10 = shadow_0;
        if (v10 == 0) {
            return 0;
        }
        a1->f0x48_64 = v10;
    }
    v11 = (struct s_14130e2d0_32 *)sub_141215d50(a2, "properties");
    if (v11 == NULL) {
        return 1;
    }
    if (v11->f0x8_32 != 4) {
        return 0;
    }
    v12 = (void *)v11->f0x10_64;
    sub_1411e1720();
    a1->f0x8_64 = 0;
    if (v12 != NULL) {
        v13 = sub_1411edbf0(v12, "providers\\implementations\\kdfs\\scrypt.c", 143) /* likely */;
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", 145, "set_property_query");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    if ((uint32_t)sub_14130f160(a1) == 0) {
        return 0;
    }
    return 1;
}
