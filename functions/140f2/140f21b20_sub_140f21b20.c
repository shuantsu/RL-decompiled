/* sub_140f21b20 @ 0x140f21b20
 * 467 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f21b60 sub_140324c10
 *   0x140f21b81 memcpy (import)
 *   0x140f21bad sub_140324c10
 *   0x140f21bce memcpy (import)
 *   0x140f21bdd sub_1403c4d50
 *   0x140f21c1b sub_140324c10
 *   0x140f21c3c memcpy (import)
 *   0x140f21c68 sub_140324c10
 *   0x140f21c89 memcpy (import)
 *   0x140f21c98 sub_1403c4d50
 *   0x140f21cad _wcsicmp (import)
 *   0x140f21cc2 sub_140324820
 *   0x140f21cd8 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f21b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f21b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21b20_32) == 60, "");

struct s_140f21b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21b20_33) == 60, "");

// 0x140f21b20 sub_140f21b20 (467 bytes)
// likely: that there is no result (heuristic)
void sub_140f21b20(void *a1, void *a2)
{
    struct s_140f21b20_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v10, v12, v14, v15;
    int32_t v4, v6, v11, v13;
    struct s_140f21b20_33 *v8;
    bool v9;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
            v2 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v3;
            v4 = *(uint32_u *)local_20;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_20;
            }
        }
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_28 = v5;
        v6 = *(uint32_u *)local_20;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_20;
        }
    }
    v7 = v2 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    v8 = *(ptr_u *)a1;
    if (v8 != NULL) {
        if (v8->f0x38_32 != -1) {
            sub_1403c4d50((void *)v8 + 72, &local_38);
            v9 = *(uint32_u *)local_30 == 0;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v10;
            v11 = *(uint32_u *)local_30;
            v9 = v11 == 0;
            if (!v9) {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_30 == 0;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v12 = sub_140324c10(v8, 10, 8) /* likely */;
        local_38 = v12;
        v13 = *(uint32_u *)local_30;
        v9 = v13 == 0;
        if (!v9) {
            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
            v9 = *(uint32_u *)local_30 == 0;
        }
    }
    _wcsicmp(v9 ? (uint64_t)&g_141a682c0 : local_38, v7) /* likely */;
    *(uint64_u *)local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
