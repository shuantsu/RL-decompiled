/* getTextRunInfo @ 0x1414c0190
 * name: getTextRunInfo (registration table, likely)
 * registered (likely) as "getTextRunInfo" in the table at 0x142018490 (4 entries)
 * 552 bytes, 18 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c01be (indirect)
 *   0x1414c0252 sub_141533e10
 *   0x1414c02a5 sub_141533e10
 *   0x1414c02c6 (indirect)
 *   0x1414c02d6 class_14201e418::class_14201e418 (2)
 *   0x1414c032d sub_14140aa70
 *   0x1414c0339 sub_141522040
 *   0x1414c0371 sub_14151f780
 *   0x1414c0391 __security_check_cookie
 *   0x1414c03b1 sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14201fcc0 g_14201fcc0 addr|stored
 *   0x142022f18 g_142022f18 stored
 * interface:
 *   signature: i64@rax getTextRunInfo(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c0190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c0190_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0190_0) == 64, "");

struct s_1414c0190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414c0190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0190_32) == 240, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c0190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0190_33) == 56, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_1414c0190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0190_34) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414c0190 getTextRunInfo (552 bytes)
// likely: the result (heuristic)
uint64_t getTextRunInfo(struct s_1414c0190_0 *a1)
{
    void *v1, *v2, *v12;
    uint64_t v3, v7, v11, v15;
    struct s_1414c0190_32 *v4, *v8;
    uint32_t v5, v9, v16;
    struct s_141533e10_0 *v6;
    struct s_141533e10_0 *v10;
    struct class_14201e418 *v13;
    struct s_1414c0190_34 *v14;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (void *)sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return (uint64_t)v2;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        v2 = (void *)sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return (uint64_t)v2;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0 || (int32_t)a1->f0x38_32 < 2) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1414c0190_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = sub_141533e10(v6, v4);
    v8 = (struct s_1414c0190_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141533e10_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    v11 = (uint32_t)sub_141533e10(v10, v8);
    v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v13 = (struct class_14201e418 *)VCALL(v12, 10)(v12, 152, 0) /* likely */;
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v14 = (struct s_1414c0190_34 *)class_14201e418__ctor_2(v13, a1->f0x30_64);
    }
    local_98 = 0x3f800000;
    local_a8 = (uint64_t)&g_142022f18;
    v15 = a1->f0x30_64;
    local_78 = 0;
    local_40 = v15;
    local_88 = 0x3f80000000000000;
    local_38 = (uint64_t)v14;
    sub_14140aa70(v3 + 104, &local_a8, (uint32_t)v7, v11);
    sub_141522040(a1->f0x8_64, v14);
    local_a8 = (uint64_t)&g_14201fcc0;
    if (v14 == NULL) {
        v2 = (void *)&g_14201fcc0;
    } else {
        v16 = v14->f0x18_32;
        if ((v16 & 0x3ffffff) == 0) {
            v2 = (void *)(uint64_t)v16;
        } else {
            v14->f0x18_32 = v16 - 1;
            v2 = (void *)sub_14151f780(v14);
        }
    }
    return (uint64_t)v2;
}
