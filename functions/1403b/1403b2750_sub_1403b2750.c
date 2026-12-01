/* sub_1403b2750 @ 0x1403b2750
 * 575 bytes, 28 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc250
 * calls:
 *   0x1403b277c sub_1403a8790
 *   0x1403b279d sub_1403adf90
 *   0x1403b27d0 sub_1403ab3f0
 *   0x1403b27f2 sub_1403963c0
 *   0x1403b2805 sub_140324820
 *   0x1403b2833 sub_1403adf90
 *   0x1403b284b sub_1403ab3f0
 *   0x1403b286d sub_1403963c0
 *   0x1403b2880 sub_140324820
 *   0x1403b28ab sub_140324c10
 *   0x1403b28cc memcpy (import)
 *   0x1403b28ea sub_1403c4d90
 *   0x1403b290d sub_1403bd850
 *   0x1403b2922 sub_140324820
 *   0x1403b2937 sub_1403ab3f0
 *   0x1403b2957 sub_1403963c0
 *   0x1403b296a sub_140324820
 * tail calls:
 *   sub_1403a74b0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6fb70 u"Autoregistered object %s is unpackaged"
 *   0x141b6fd10 u"Autoregistered object %s has invalid name"
 *   0x141b6fec0 u"Autoregistered object %s already exists"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 35, class_141a68688 slot 35, class_141a8a730 slot 35, class_141a8a9a8 slot 35, class_141a8acf0 slot 35, class_141a8afa0 slot 35, class_141a8b210 slot 35, class_141a8b488 slot 35, … (1886 in all)
 * vtable slots:
 *   slot 35 of 0x141a68418 vtable_141a68418 [code]
 *   slot 35 of 0x141a68688 vtable_141a68688 [code]
 *   slot 35 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 35 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 35 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 35 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 35 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 35 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 35 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 35 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 35 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 35 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 35 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 35 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 35 of 0x141b51718 vtable_141b51718 [code]
 *   slot 35 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b2750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x3c_32, f0x40_64, f0x48_64 */

struct s_1403b2750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2750_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b2750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2750_33) == 12, "");

struct s_1403b2750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2750_34) == 12, "");

// 0x1403b2750 sub_1403b2750 (575 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2750(struct class_141b5db10 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v12, v13, v15, v16;
    struct s_1403b2750_32 *v2;
    struct s_1403b2750_33 *v6;
    uint32_t v9;
    int32_t v11;
    struct s_1403b2750_34 *v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = a1->f0x48_64;
    a1->f0x40_64 = sub_1403a8790(0, a1->f0x40_64, 0);
    sub_1403adf90(&shadow_1, v1, 0, 1, 1);
    a1->f0x48_64 = shadow_1;
    a1->f0x30_64 = 0xffffffffffffffff;
    a1->f0x3c_32 = 0xffffffff;
    if (a1->f0x40_64 == 0) {
        v2 = (struct s_1403b2750_32 *)sub_1403ab3f0(a1, &local_28, 0);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Autoregistered object %s is unpackaged", v3) /* likely */;
        *(uint64_u *)local_20 = 0;
        v4 = local_28;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    if (a1->f0x38_32 == -1) {
        sub_1403adf90(&shadow_1, u"<uninitialized>", 0, 1, 1);
        v5 = shadow_1;
    } else {
        v5 = a1->f0x48_64;
    }
    if (v5 == 0) {
        v6 = (struct s_1403b2750_33 *)sub_1403ab3f0(a1, &local_28, 0);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Autoregistered object %s has invalid name", v7) /* likely */;
        *(uint64_u *)local_20 = 0;
        v8 = local_28;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    if (a1->f0x38_32 != -1) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        shadow_0 = 16;
        sub_1403c4d90((void *)a1 + 72, &local_28);
        v9 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v10 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v10;
        v11 = *(uint32_u *)local_20;
        if (v11 == 0) {
            v9 = v11;
        } else {
            memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
            v9 = *(uint32_u *)local_20;
        }
    }
    shadow_0 = 8;
    v12 = sub_1403bd850(0, a1->f0x40_64, v9 != 0 ? local_28 : (uint64_t)&g_141a682c0, 0);
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    if (v12 == 0) {
        sub_1403a74b0(a1, 0xffffffff); return;
    }
    v14 = (struct s_1403b2750_34 *)sub_1403ab3f0(a1, &local_28, 0);
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Autoregistered object %s already exists", v15) /* likely */;
    *(uint64_u *)local_20 = 0;
    v16 = local_28;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    sub_1403a74b0(a1, 0xffffffff); return;
}
