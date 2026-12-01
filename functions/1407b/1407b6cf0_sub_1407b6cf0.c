/* sub_1407b6cf0 @ 0x1407b6cf0
 * 596 bytes, 25 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b6d11 class_141c998a8::vf30
 *   0x1407b6d1d sub_1407d48c0
 *   0x1407b6d3a GetOutermost
 *   0x1407b6d45 GetOutermost
 *   0x1407b6d59 (indirect)
 *   0x1407b6d86 GetOutermost
 *   0x1407b6d91 GetOutermost
 *   0x1407b6dc4 sub_140324c10
 *   0x1407b6de5 memcpy (import)
 *   0x1407b6df4 sub_1403c4d50
 *   0x1407b6e36 sub_140324c10
 *   0x1407b6e57 memcpy (import)
 *   0x1407b6e83 sub_140324c10
 *   0x1407b6ea4 memcpy (import)
 *   0x1407b6eb3 sub_1403c4d50
 *   0x1407b6ed6 sub_1403963c0
 *   0x1407b6ee9 sub_140324820
 *   0x1407b6eff sub_140324820
 *   0x1407b6f10 sub_1405aa480
 *   0x1407b6f22 sub_1405c7d10
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ca0360 u"WARNING! SpecialMoveEdge.MoveDest is based on an actor (%s) ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 30, class_141ca12a8 slot 30, class_141ca1420 slot 30
 * vtable slots:
 *   slot 30 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 30 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 30 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax sub_1407b6cf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b6cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d48c0_0 * */
    uint8_t _pad_0x10[216];
    uint64_t f0xe8_64; /* struct s_1407b6cf0_33 * */
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64; /* struct s_1407b6cf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6cf0_0) == 272, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b6cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6cf0_32) == 60, "");

struct s_1407b6cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6cf0_33) == 8, "");

struct s_1407b6cf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6cf0_34) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b6cf0 sub_1407b6cf0 (596 bytes)
// likely: the result (heuristic)
int32_t sub_1407b6cf0(struct s_1407b6cf0_0 *a1)
{
    uint32_t v1, v8, v13;
    struct s_1407b6cf0_32 *v2;
    struct s_1407b6cf0_33 *v3, *v5;
    uint64_t v4, v7, v9, v11, v14, v16, v18, v19;
    struct s_1407b6cf0_34 *v6, *v12;
    int32_t v10, v15, v17;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (uint32_t)class_141c998a8__vf30((struct class_141c998a8 *)a1);
    v2 = (struct s_1407b6cf0_32 *)sub_1407d48c0(a1->f0x8_64);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1407b6cf0_33 *)a1->f0xe8_64;
    if (v3 != NULL) {
        v4 = GetOutermost(v3);
        if (v4 != GetOutermost(v2)) {
            v5 = (struct s_1407b6cf0_33 *)a1->f0xe8_64;
            *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)VCALL(v5, 201)(v5) /* likely */;
            a1->f0xe8_64 = 0;
            v1 = 1;
        }
    }
    v6 = (struct s_1407b6cf0_34 *)a1->f0x108_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = GetOutermost(v6);
    if (v7 == GetOutermost(v2)) {
        return v1;
    }
    if (v2->f0x38_32 != -1) {
        sub_1403c4d50((void *)v2 + 72, &local_28);
        v8 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v9 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v9;
        v10 = *(uint32_u *)local_20;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_20;
        }
    }
    v11 = v8 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    v12 = (struct s_1407b6cf0_34 *)a1->f0x108_64;
    if (v12 != NULL) {
        if (v12->f0x38_32 != -1) {
            sub_1403c4d50((void *)v12 + 72, &local_38);
            v13 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v14 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v14;
            v15 = *(uint32_u *)local_30;
            if (v15 == 0) {
                v13 = v15;
            } else {
                memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                v13 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v16 = sub_140324c10(v12, 10, 8) /* likely */;
        local_38 = v16;
        v17 = *(uint32_u *)local_30;
        if (v17 == 0) {
            v13 = v17;
        } else {
            memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
            v13 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! SpecialMoveEdge.MoveDest is based on an actor (%s) not in the same level as my pylon! (%s).. Base is being set to NULL", v13 != 0 ? local_38 : (uint64_t)&g_141a682c0, v11) /* likely */;
    *(uint64_u *)local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    sub_1405aa480((void *)a1 + 264, local_48);
    sub_1405c7d10((void *)a1 + 264, 0, local_48);
    return v1;
}
