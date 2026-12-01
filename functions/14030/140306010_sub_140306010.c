/* sub_140306010 @ 0x140306010
 * 593 bytes, 29 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140306075 sub_140324c10
 *   0x140306096 memcpy (import)
 *   0x1403060c2 sub_140324c10
 *   0x1403060e3 memcpy (import)
 *   0x1403060f2 sub_1403c4d50
 *   0x140306110 sub_1403c4d50
 *   0x14030614e sub_140324c10
 *   0x14030616f memcpy (import)
 *   0x14030619b sub_140324c10
 *   0x1403061bc memcpy (import)
 *   0x1403061cb sub_1403c4d50
 *   0x1403061f3 sub_1403963c0
 *   0x140306206 sub_140324820
 *   0x14030621c sub_140324820
 *   0x140306232 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b50b80 u"    %s.%s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140306010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140306010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306010_0) == 12, "");

struct s_140306010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306010_32) == 60, "");

struct s_140306010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306010_33) == 12, "");

struct s_140306010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306010_34) == 60, "");

// 0x140306010 sub_140306010 (593 bytes)
// likely: that there is no result (heuristic)
void sub_140306010(struct s_140306010_0 *a1, struct s_1403963c0_0 *a2)
{
    void *v1;
    uint64_t v2, v5, v7, v9, v11, v14, v16, v18, v19, v20;
    struct s_140306010_32 *v3;
    uint32_t v4, v13;
    int32_t v6, v8, v15, v17;
    struct s_140306010_33 *v10;
    struct s_140306010_34 *v12;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)(int32_t)a1->f0x8_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_48);
                v4 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v5;
                v6 = *(uint32_u *)local_40;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v7 = sub_140324c10(v3, 10, 8) /* likely */;
            local_48 = v7;
            v8 = *(uint32_u *)local_40;
            if (v8 == 0) {
                v4 = v8;
            } else {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                v4 = *(uint32_u *)local_40;
            }
        }
        v9 = v4 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v10 = (struct s_140306010_33 *)sub_1403c4d50(v1 + 16, &local_38);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = *(ptr_u *)(v1 + 8);
        if (v12 != NULL) {
            if (v12->f0x38_32 != -1) {
                sub_1403c4d50((void *)v12 + 72, &local_58);
                v13 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v14;
                v15 = *(uint32_u *)local_50;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_50;
                }
            }
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 5;
            *(uint32_u *)&local_50[4] = 5;
            v16 = sub_140324c10(v12, 10, 8) /* likely */;
            local_58 = v16;
            v17 = *(uint32_u *)local_50;
            if (v17 == 0) {
                v13 = v17;
            } else {
                memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
                v13 = *(uint32_u *)local_50;
            }
        }
        sub_1403963c0(a2, u"    %s.%s (%s)", v13 != 0 ? local_58 : (uint64_t)&g_141a682c0, v11, v9) /* likely */;
        *(uint64_u *)local_50 = 0;
        v18 = local_58;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_58 = 0;
        }
        local_30 = 0;
        v19 = local_38;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v20 = local_48;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_48 = 0;
        }
        v1 = v1 + 48;
    } while ((uint64_t)v1 != v2);
    return;
}
