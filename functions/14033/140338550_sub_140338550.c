/* sub_140338550 @ 0x140338550
 * 484 bytes, 20 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033858e sub_140347430
 *   0x1403385ba sub_140324c10
 *   0x1403385dd memcpy (import)
 *   0x14033860c sub_140324c10
 *   0x14033862f memcpy (import)
 *   0x14033863f sub_1403c4d50
 *   0x140338657 sub_140347430
 *   0x14033867d sub_1403c39d0
 *   0x140338694 sub_140324820
 *   0x1403386a1 sub_140347430
 *   0x1403386c7 sub_1403a6150
 *   0x1403386d2 sub_140347430
 *   0x1403386e0 sub_1403ada40
 *   0x140338716 sub_1403b9410
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140338550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140338550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[20];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338550_0) == 328, "");

struct s_140338550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338550_32) == 60, "");

struct s_140338550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338550_33) == 60, "");

struct s_140338550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140338550_34) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140338550 sub_140338550 (484 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140338550(struct s_140338550_0 *a1)
{
    void *v1, *v8;
    struct s_140338550_32 *v2;
    uint32_t v3;
    uint64_t v4, v6, v9, v12;
    int32_t v5, v7;
    struct s_140338550_33 *v10;
    struct s_140338550_34 *v11;
    struct s_1403b9410_0 *v13;
    struct s_140338550_0 *v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x140_64;
    if (v1 != NULL) {
        return v1;
    }
    if ((a1->f0x128_32 & 0x10000) != 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_140338550_32 *)sub_140347430();
        if (v2 != NULL) {
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, &local_28);
                v3 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v4 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v4;
                v5 = *(uint32_u *)local_20;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v6 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v6;
            v7 = *(uint32_u *)local_20;
            if (v7 == 0) {
                v3 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v3 = *(uint32_u *)local_20;
            }
        }
        v8 = (void *)(v3 != 0 ? local_28 : (uint64_t)&g_141a682c0);
        v1 = (void *)sub_1403c39d0(sub_140347430(), a1, v8, 0, 8194, 0, 1) /* likely */;
        a1->f0x140_64 = (uint64_t)v1;
        *(uint64_u *)local_20 = 0;
        v9 = local_28;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            v1 = (void *)a1->f0x140_64;
        }
    }
    if (v1 != NULL) {
        return v1;
    }
    v10 = (struct s_140338550_33 *)sub_140347430();
    if (v10->f0x38_32 == -1) {
        v11 = (struct s_140338550_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v11 = (void *)v10 + 72;
    }
    v12 = v11->f0x0_64;
    v13 = (struct s_1403b9410_0 *)sub_140347430();
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v14 = a1;
    } else {
        v14 = (struct s_140338550_0 *)sub_1403ada40();
    }
    v1 = (void *)sub_1403b9410(v13, v14, v12, 0x8000000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x140_64 = (uint64_t)v1;
    return v1;
}
