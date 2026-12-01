/* sub_140483280 @ 0x140483280
 * 320 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404832b2 wcsstr (import)
 *   0x140483326 sub_140324c10
 *   0x140483343 sub_140324e20
 *   0x140483362 sub_1403ad9a0
 *   0x14048336e sub_1403ae6f0
 *   0x140483387 sub_1403bd850
 *   0x1404833a7 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b95148 g_141b95148 arg
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140483280(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140470320_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140483280_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483280_1) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140483280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483280_32) == 24, "");

// 0x140483280 sub_140483280 (320 bytes)
// likely: the result (heuristic)
uint64_t sub_140483280(uint64_t a1, struct s_140483280_1 *a2)
{
    uint64_t v1, v5, v7, v9;
    struct s_140483280_32 *v2;
    uint32_t v3;
    bool v4;
    int64_t v6;
    int32_t v8, v10;
    void *v11, *v12, *v13;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = (struct s_140483280_32 *)wcsstr(v1, &g_141b95148) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x8_32;
    v4 = v3 == 0;
    if (v4) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a2->f0x0_64;
    }
    v6 = (uint64_t)v2 - v5;
    if ((uint32_t)((uint64_t)v6 >> 1) == -1) {
        return v6 >> 1;
    }
    if (v4) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a2->f0x0_64;
    }
    v8 = v4 ? 0 : v3 - 1;
    if ((int32_t)(uint32_t)((uint64_t)v6 >> 1) > -1) {
        v9 = (int32_t)(uint32_t)((uint64_t)v6 >> 1) < v8 ? (uint32_t)((uint64_t)v6 >> 1) : (uint32_t)v8;
    } else {
        v9 = 0;
    }
    v10 = (uint32_t)v9 == 0 ? 0 : (uint32_t)(v9 + 1);
    local_28 = 0;
    local_20 = v10;
    local_1c = v10;
    if (v10 < 1) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v11 = (void *)sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_28 = (uint64_t)v11;
        v12 = v11;
    }
    if (v10 != 0) {
        sub_140324e20(v11, v7, (uint32_t)v10) /* likely */;
    }
    v13 = *(ptr_u *)&g_142471e78;
    if (v13 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v13 = *(ptr_u *)&g_142471e78;
    }
    v2 = (struct s_140483280_32 *)sub_1403bd850(v13, 0xffffffffffffffff, v10 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0, 0);
    if (v2 != NULL) {
        v2->f0x10_64 = v2->f0x10_64 | 0x2000000000000000;
    }
    if (v11 != NULL) {
        v2 = (struct s_140483280_32 *)sub_140324820(v11) /* likely */;
    }
    return (uint64_t)v2;
}
