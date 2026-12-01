/* sub_1405579b0 @ 0x1405579b0
 * 661 bytes, 33 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5220, unwind sub_1419c5240
 * calls:
 *   0x1405579e6 sub_14039c960
 *   0x140557a0b sub_1402d2f70
 *   0x140557a29 sub_1402d7bd0
 *   0x140557a4c sub_140324c10
 *   0x140557abc sub_140324820
 *   0x140557ac9 atexit
 *   0x140557ad9 (indirect)
 *   0x140557ae8 (indirect)
 *   0x140557b1c sub_1403963c0
 *   0x140557b2d sub_1403963c0
 *   0x140557b79 sub_1402f6750
 *   0x140557bb8 sub_1402f65c0
 *   0x140557bf6 sub_1402f6670
 *   0x140557c16 sub_1402eccd0
 *   0x140557c29 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141bef9a0 u"CloudStorageEmulation"
 *   0x141bef9d0 u"CloudStorageEmulation"
 *   0x141befa00 u"CloudStorageEmulation"
 *   0x141befa30 u"CONVERT SOME BYTE ARRAY TO UOBJECT HERE"
 *   0x141befa80 u"WriteKeyValue failed: Value.Type not set to supported type!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1424f7208 g_1424f7208 read|write 8
 *   0x1424f7210 g_1424f7210 read|write 4
 *   0x1424f7214 g_1424f7214 write 4
 *   0x1424f7218 g_1424f7218 read|write 4
 * interface:
 *   signature: i32@rax sub_1405579b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b8b0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1405579b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405579b0_2) == 36, "");

struct s_1405579b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405579b0_1) == 12, "");

struct s_1405579b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405579b0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eccd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405579b0 sub_1405579b0 (661 bytes)
// likely: the result (heuristic)
int32_t sub_1405579b0(uint64_t a1, struct s_1405579b0_1 *a2, struct s_1405579b0_2 *a3)
{
    uint32_t v1, v4;
    struct s_1405579b0_32 *v2;
    int32_t v3, v5, v6;
    void *v7, *v9, *v11, *v13, *v23;
    uint64_t v8, v10, v12, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v14;
    struct s_1403963c0_0 *v22;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_1424f7218;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f7218 = v1 | 1;
        v2 = (struct s_1405579b0_32 *)sub_14039c960(&local_18);
        v3 = v2->f0x8_32;
        v4 = (int32_t)-(int32_t)(v3 != 0) + 17;
        sub_1402d2f70(&local_28, v2, v4);
        v5 = local_20 + v4;
        local_20 = v5;
        v6 = local_1c;
        if (v5 <= v6) {
            v7 = (void *)local_28;
        } else {
            v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
            local_1c = v8;
            v7 = (void *)local_28;
            if (v7 != NULL || (int32_t)v8 >= 1) {
                v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
                local_28 = (uint64_t)v7;
            }
        }
        v9 = v7 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1);
        *(uint64_u *)v9 = 0x75006f006c0043;
        *(uint64_u *)(v9 + 8) = 0x6f007400530064;
        *(uint64_u *)(v9 + 16) = 0x65006700610072;
        *(uint64_u *)(v9 + 24) = 0x69006e0069002e;
        *(uint16_u *)(v9 + 32) = 0;
        *(uint64_u *)&g_1424f7208 = local_28;
        *(uint32_u *)&g_1424f7210 = local_20;
        *(uint32_u *)&g_1424f7214 = local_1c;
        local_10 = 0;
        v10 = local_18;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        atexit(sub_141a09930);
    }
    v11 = *(ptr_u *)&g_1423b0d78;
    v12 = VCALL(v11, 2)(v11) /* likely */;
    v13 = *(ptr_u *)&g_1423b0d78;
    VCALL(v13, 1)(v13) /* likely */;
    v14 = a3->f0x8_8;
    if (v14 == 1) {
        v15 = *(uint32_u *)&g_1424f7210 != 0 ? *(uint64_u *)&g_1424f7208 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = a2->f0x0_64;
        }
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"CloudStorageEmulation", v16, a3->f0xc_32, v15) /* likely */;
    } else if (v14 == 2) {
        v17 = *(uint32_u *)&g_1424f7210 != 0 ? *(uint64_u *)&g_1424f7208 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = a2->f0x0_64;
        }
        sub_1402f65c0(*(uint64_u *)&g_1423b0d78, u"CloudStorageEmulation", v18, a3->f0x10_32, v17) /* likely */;
    } else if (v14 == 3) {
        v19 = *(uint32_u *)&g_1424f7210 != 0 ? *(uint64_u *)&g_1424f7208 : (uint64_t)&g_141a682c0;
        if (a3->f0x20_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = a3->f0x18_64;
        }
        if (a2->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = a2->f0x0_64;
        }
        sub_1402f6750(*(uint64_u *)&g_1423b0d78, u"CloudStorageEmulation", v21, v20, v19);
    } else {
        v22 = *(ptr_u *)&g_1422b1420;
        if (v14 == 4) {
            sub_1403963c0(v22, u"CONVERT SOME BYTE ARRAY TO UOBJECT HERE") /* likely */;
        } else {
            sub_1403963c0(v22, u"WriteKeyValue failed: Value.Type not set to supported type!") /* likely */;
        }
    }
    sub_1402eccd0(*(uint64_u *)&g_1423b0d78, 0, *(uint32_u *)&g_1424f7210 != 0 ? *(uint64_u *)&g_1424f7208 : (uint64_t)&g_141a682c0);
    if ((uint32_t)v12 != 0) {
        v23 = *(ptr_u *)&g_1423b0d78;
        VCALL(v23, 0)(v23) /* likely */;
    }
    return 1;
}
