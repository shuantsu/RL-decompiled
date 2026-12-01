/* sub_1408d5c20 @ 0x1408d5c20
 * 674 bytes, 26 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d5c56 sub_140900e00
 *   0x1408d5cbc sub_1408d51f0
 *   0x1408d5d08 sub_1408d51f0
 *   0x1408d5d36 sub_140324c10
 *   0x1408d5d57 memcpy (import)
 *   0x1408d5d65 sub_1403ab2f0
 *   0x1408d5da2 sub_140324c10
 *   0x1408d5dc3 memcpy (import)
 *   0x1408d5def sub_140324c10
 *   0x1408d5e10 memcpy (import)
 *   0x1408d5e1f sub_1403c4d50
 *   0x1408d5e39 sub_1403c4d50
 *   0x1408d5e68 sub_140396550
 *   0x1408d5e7b sub_140324820
 *   0x1408d5e91 sub_140324820
 *   0x1408d5ea7 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cdd980 u"AttachComponentToSocket : no SkeletalMesh could not attach s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1408d5c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d51f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1408d5c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5c20_1) == 60, "");

struct s_1408d5c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5c20_0) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d5c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5c20_32) == 148, "");

struct s_1408d5c20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5c20_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d5c20 sub_1408d5c20 (674 bytes)
// likely: that there is no result (heuristic)
void sub_1408d5c20(struct s_1408d5c20_0 *a1, struct s_1408d5c20_1 *a2, uint64_t a3)
{
    struct s_140900e00_0 *v1;
    bool v2;
    uint32_t v3, v7;
    uint64_t v4, v6, v8, v10, v12, v14, v15, v16, v17;
    int32_t v5, v9, v11;
    struct s_1408d5c20_33 *v13;
    struct s_1408d5c20_32 *v18;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_140900e00_0 *)a1->f0x280_64;
    if (v1 == NULL) {
        v2 = a2 != NULL;
        if (v2) {
            sub_1403ab2f0(a2, &local_38);
            v3 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v4 = sub_140324c10(0, 10, 8) /* likely */;
            local_38 = v4;
            v5 = *(uint32_u *)local_30;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_30;
            }
        }
        v6 = v3 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        if (v2) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_28);
                v7 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v8 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v8;
                v9 = *(uint32_u *)local_20;
                if (v9 == 0) {
                    v7 = v9;
                } else {
                    memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                    v7 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v10 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v10;
            v11 = *(uint32_u *)local_20;
            if (v11 == 0) {
                v7 = v11;
            } else {
                memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                v7 = *(uint32_u *)local_20;
            }
        }
        v12 = v7 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        v13 = (struct s_1408d5c20_33 *)sub_1403c4d50(&shadow_2, local_48);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"AttachComponentToSocket : no SkeletalMesh could not attach socket '%s'  attaching: %s[%s]", v14, v12, v6) /* likely */;
        *(uint64_u *)local_40 = 0;
        v15 = *(uint64_u *)local_48;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            *(uint64_u *)local_48 = 0;
        }
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v17 = local_38;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    } else {
        v18 = (struct s_1408d5c20_32 *)sub_140900e00(v1, a3);
        if (v18 == NULL) {
            *(uint32_u *)local_48 = 0x3f800000;
            *(uint32_u *)&local_48[4] = 0x3f800000;
            *(uint32_u *)local_40 = 0x3f800000;
            local_38 = 0;
            *(uint32_u *)local_30 = 0;
            local_28 = 0;
            *(uint32_u *)local_20 = 0;
            sub_1408d51f0(a1, a2, shadow_2, &local_28, &local_38, local_48);
        } else {
            local_28 = v18->f0x88_64;
            *(uint32_u *)local_20 = v18->f0x90_32;
            local_38 = v18->f0x7c_64;
            *(uint32_u *)local_30 = v18->f0x84_32;
            *(uint64_u *)local_48 = v18->f0x70_64;
            *(uint32_u *)local_40 = v18->f0x78_32;
            sub_1408d51f0(a1, a2, v18->f0x68_64, local_48, &local_38, &local_28);
        }
    }
    return;
}
