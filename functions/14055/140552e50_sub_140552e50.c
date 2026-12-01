/* sub_140552e50 @ 0x140552e50
 * 691 bytes, 31 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5150, unwind sub_1419c5170
 * calls:
 *   0x140552ebc sub_1403a6150
 *   0x140552ed2 (indirect)
 *   0x140552ee6 (indirect)
 *   0x140552f06 sub_14039c960
 *   0x140552f2d sub_1402d2f70
 *   0x140552f4b sub_1402d7bd0
 *   0x140552f6b sub_140324c10
 *   0x140552fd9 sub_140324820
 *   0x140552fe6 atexit
 *   0x140553018 sub_1403963c0
 *   0x140553057 sub_1402ef3f0
 *   0x140553093 sub_1402edb20
 *   0x1405530cf sub_1402edc70
 *   0x1405530e3 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141bef888 u"CloudStorageEmulation"
 *   0x141bef8b8 u"CloudStorageEmulation"
 *   0x141bef8e8 u"CloudStorageEmulation"
 *   0x141bef920 u"CONVERT SOME BYTE ARRAY TO UOBJECT HERE?"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1424f71f0 g_1424f71f0 read|write 8
 *   0x1424f71f8 g_1424f71f8 read|write 4
 *   0x1424f71fc g_1424f71fc write 4
 *   0x1424f7200 g_1424f7200 read|write 4
 * interface:
 *   signature: i32@rax sub_140552e50(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b8b0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140552e50_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[47];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552e50_3) == 72, "");

struct s_140552e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552e50_1) == 12, "");

struct s_140552e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552e50_32) == 8, "");

struct s_140552e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552e50_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140552e50 sub_140552e50 (691 bytes)
// likely: the result (heuristic)
int32_t sub_140552e50(uint64_t a1, struct s_140552e50_1 *a2, uint8_t a3, struct s_140552e50_3 *a4)
{
    void *v1, *v3, *v5, *v12, *v14, *v22;
    uint64_t v2, v13, v15, v16, v17, v18, v19, v20, v21;
    bool v4;
    uint32_t v6, v9;
    struct s_140552e50_33 *v7;
    int32_t v8, v10, v11;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint128_u *)a4 = 0;
    *(uint128_u *)&a4->f0x10_8 = 0;
    v1 = (void *)a4 + 32;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)a4 + 48) = 0;
    a4->f0x40_64 = 0;
    a4->f0x0_32 = 1;
    a4->f0x10_8 = a3;
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    a4->f0x8_64 = *(uint64_u *)sub_1403a6150(shadow_1, v2, 1);
    v3 = *(ptr_u *)&g_1423b0d78;
    v4 = (uint32_t)VCALL(v3, 2)(v3) /* likely */ == 0;
    if (!v4) {
        v5 = *(ptr_u *)&g_1423b0d78;
        VCALL(v5, 1)(v5) /* likely */;
    }
    v6 = *(uint32_u *)&g_1424f7200;
    if (((uint8_t)v6 & 1) == 0) {
        *(uint32_u *)&g_1424f7200 = v6 | 1;
        v7 = (struct s_140552e50_33 *)sub_14039c960(&local_38);
        v8 = v7->f0x8_32;
        v9 = (int32_t)-(int32_t)(v8 != 0) + 17;
        sub_1402d2f70(&local_48, v7, v9);
        v10 = local_40 + v9;
        local_40 = v10;
        v11 = local_3c;
        if (v10 <= v11) {
            v12 = (void *)local_48;
        } else {
            v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
            local_3c = v13;
            v12 = (void *)local_48;
            if (v12 != NULL || (int32_t)v13 >= 1) {
                v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 << 1), 8) /* likely */;
                local_48 = (uint64_t)v12;
            }
        }
        v14 = v12 + ((int64_t)(v8 == 0 ? v8 : v8 - 1) << 1);
        *(uint64_u *)v14 = 0x75006f006c0043;
        *(uint64_u *)(v14 + 8) = 0x6f007400530064;
        *(uint64_u *)(v14 + 16) = 0x65006700610072;
        *(uint64_u *)(v14 + 24) = 0x69006e0069002e;
        *(uint16_u *)(v14 + 32) = 0;
        *(uint64_u *)&g_1424f71f0 = local_48;
        *(uint32_u *)&g_1424f71f8 = local_40;
        *(uint32_u *)&g_1424f71fc = local_3c;
        local_30 = 0;
        v15 = local_38;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        atexit(sub_141a09900);
    }
    if (a3 == 1) {
        v16 = *(uint32_u *)&g_1424f71f8 != 0 ? *(uint64_u *)&g_1424f71f0 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = a2->f0x0_64;
        }
        sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"CloudStorageEmulation", v17, (void *)a4 + 20, v16);
    } else if (a3 == 2) {
        v18 = *(uint32_u *)&g_1424f71f8 != 0 ? *(uint64_u *)&g_1424f71f0 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = a2->f0x0_64;
        }
        sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"CloudStorageEmulation", v19, (void *)a4 + 24, v18);
    } else if (a3 == 3) {
        v20 = *(uint32_u *)&g_1424f71f8 != 0 ? *(uint64_u *)&g_1424f71f0 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = a2->f0x0_64;
        }
        sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"CloudStorageEmulation", v21, v1, v20);
    } else if (a3 == 4) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"CONVERT SOME BYTE ARRAY TO UOBJECT HERE\?") /* likely */;
    }
    if (!v4) {
        v22 = *(ptr_u *)&g_1423b0d78;
        VCALL(v22, 0)(v22) /* likely */;
    }
    return 1;
}
