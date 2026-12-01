/* class_141b788b8::vf89 @ 0x1403cbc30
 * name: class_141b788b8::vf89 (vtable); C name class_141b788b8__vf89
 * 509 bytes, 30 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd8a0, unwind sub_1419bd8d0
 * calls:
 *   0x1403cbc69 sub_1403c4d50
 *   0x1403cbcb1 sub_140324c10
 *   0x1403cbcd2 memcpy (import)
 *   0x1403cbce1 sub_1403c4d50
 *   0x1403cbd30 sub_140324c10
 *   0x1403cbd51 memcpy (import)
 *   0x1403cbd60 sub_1403c4d50
 *   0x1403cbd92 sub_140398300
 *   0x1403cbda4 sub_1402d5010
 *   0x1403cbdb7 sub_140324820
 *   0x1403cbdd8 sub_140324820
 *   0x1403cbdf3 sub_140324820
 *   0x1403cbe09 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b76960 u"(null)"
 *   0x141b76970 u"%s.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b788b8 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf89(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cbc30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403cbc30_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cbc30_2) == 16, "");

struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cbc30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cbc30_32) == 12, "");

struct s_1403cbc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cbc30_33) == 60, "");

struct s_1403cbc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cbc30_34) == 60, "");

// 0x1403cbc30 class_141b788b8__vf89 (509 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf89(uint64_t a1, struct s_1402d5010_0 *a2, struct s_1403cbc30_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v9, v14, v19, v22, v23, v24;
    struct s_1403cbc30_32 *v2;
    struct s_1403cbc30_33 *v4;
    uint32_t v6, v8, v11, v12, v13, v16, v17, v18, v21;
    struct s_1403cbc30_34 *v7;
    int32_t v10, v15;
    uint8_t v20;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = a3->f0x8_64;
    v2 = (struct s_1403cbc30_32 *)sub_1403c4d50((void *)a3 + 8, &local_38);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    v4 = (struct s_1403cbc30_33 *)a3->f0x0_64;
    if (v4 == NULL) {
        if (v1 == 0) {
            v5 = (uint64_t)u"(null)";
            v6 = 0;
        } else {
            v7 = (struct s_1403cbc30_34 *)a5;
            if (v7 == NULL) {
                v5 = (uint64_t)u"(null)";
                v6 = 0;
            } else if (v7->f0x38_32 != -1) {
                sub_1403c4d50((void *)v7 + 72, &local_68);
                v8 = *(uint32_u *)local_60;
                shadow_2 = 50;
                v5 = v8 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                v6 = 50;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v9;
                v10 = *(uint32_u *)local_60;
                if (v10 == 0) {
                    v11 = v10;
                    shadow_2 = 50;
                    v5 = v11 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v6 = 50;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v12 = *(uint32_u *)local_60;
                    shadow_2 = 50;
                    v5 = v12 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v6 = 50;
                }
            }
        }
    } else if (v4->f0x38_32 != -1) {
        sub_1403c4d50((void *)v4 + 72, &local_58);
        v13 = *(uint32_u *)local_50;
        shadow_2 = 13;
        v5 = v13 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v6 = 13;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v14 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v14;
        v15 = *(uint32_u *)local_50;
        if (v15 == 0) {
            v16 = v15;
            shadow_2 = 13;
            v5 = v16 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v6 = 13;
        } else {
            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
            v17 = *(uint32_u *)local_50;
            shadow_2 = 13;
            v5 = v17 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v6 = 13;
        }
    }
    sub_140398300(&local_48, u"%s.%s", v5, v3) /* likely */;
    v18 = v6 | 0x40;
    shadow_2 = v18;
    sub_1402d5010(a2, &local_48);
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_48 = 0;
    }
    if (((uint8_t)v18 & 2) == 0) {
        v20 = v18;
    } else {
        v21 = v18 & 0xfffffffd;
        shadow_2 = v21;
        *(uint64_u *)local_60 = 0;
        v22 = local_68;
        if (v22 == 0) {
            v20 = v21;
        } else {
            sub_140324820(v22) /* likely */;
            local_68 = 0;
            v20 = v21;
        }
    }
    if ((v20 & 1) != 0) {
        *(uint64_u *)local_50 = 0;
        v23 = local_58;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_58 = 0;
        }
    }
    local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
