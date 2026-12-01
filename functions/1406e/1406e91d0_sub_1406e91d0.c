/* sub_1406e91d0 @ 0x1406e91d0
 * 355 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e91ff sub_1405b6be0
 *   0x1406e920b sub_1405bad30
 *   0x1406e9257 sub_140324c10
 *   0x1406e927a memcpy (import)
 *   0x1406e92a9 sub_140324c10
 *   0x1406e92cc memcpy (import)
 *   0x1406e92dc sub_1403c4d50
 *   0x1406e92ef sub_1406ec9d0
 *   0x1406e9304 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1424f7d78 g_1424f7d78 read|write 8
 * interface:
 *   signature: void sub_1406e91d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d7350_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1406e91d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_1406e91d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e91d0_1) == 136, "");

struct s_1406ec9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406e91d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e91d0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1406e91d0 sub_1406e91d0 (355 bytes)
// likely: that there is no result (heuristic)
void sub_1406e91d0(struct s_1406ec9d0_0 *a1, struct s_1406e91d0_1 *a2)
{
    struct s_1406e91d0_32 *v1;
    void *v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(ptr_u *)&g_1424f7d78;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
        sub_1405bad30();
        v1 = *(ptr_u *)&g_1424f7d78;
    }
    v2 = (void *)v1->f0x80_64;
    for (; a2 != NULL; a2 = a2->f0x80_64) {
        if (a2 == v2) break;
        if (a2 != NULL) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_18);
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v3;
                v4 = *(uint32_u *)local_10;
                if (v4 != 0) {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                }
            }
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 5;
            *(uint32_u *)&local_10[4] = 5;
            v5 = sub_140324c10(0, 10, 8) /* likely */;
            local_18 = v5;
            v6 = *(uint32_u *)local_10;
            if (v6 != 0) {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            }
        }
        sub_1406ec9d0(a1, 2, &local_18);
        *(uint64_u *)local_10 = 0;
        v7 = local_18;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_18 = 0;
        }
    }
    return;
}
