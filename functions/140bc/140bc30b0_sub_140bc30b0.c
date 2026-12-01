/* sub_140bc30b0 @ 0x140bc30b0
 * 530 bytes, 16 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc30f3 sub_140324c10
 *   0x140bc3114 memcpy (import)
 *   0x140bc3140 sub_140324c10
 *   0x140bc3161 memcpy (import)
 *   0x140bc3170 sub_1403c4d50
 *   0x140bc3190 sub_1403963c0
 *   0x140bc31a3 sub_140324820
 *   0x140bc31c2 sub_140bc2c40
 *   0x140bc3206 sub_140bcab00
 *   0x140bc3226 sub_1403963c0
 *   0x140bc3239 sub_140324820
 *   0x140bc325a sub_140bc32d0
 *   0x140bc3269 sub_1403963c0
 *   0x140bc3298 sub_1403963c0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d6ea70 u"Instance %s"
 *   0x141d6ea88 u", "
 *   0x141d6ea90 u"Tuple (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6eaa8 g_141d6eaa8 arg
 *   0x141d6eaac g_141d6eaac arg
 * interface:
 *   signature: void sub_140bc30b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2c40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc30b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_140bc2c40_1 * */
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64; /* struct s_140bc30b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc30b0_1) == 192, "");

struct s_140bc30b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc30b0_0) == 32, "");

struct s_140bc2c40_1; /* likely: accessed elsewhere (types.h) */

struct s_140bc30b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc30b0_32) == 108, "");

struct s_140bc30b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc30b0_33) == 164, "");

// 0x140bc30b0 sub_140bc30b0 (530 bytes)
// likely: that there is no result (heuristic)
void sub_140bc30b0(struct s_140bc30b0_0 *a1, struct s_140bc30b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v12;
    int32_t v3, v5, v7, v13, v14, v15;
    struct s_140bc30b0_32 *v8;
    void *v9, *v10;
    struct s_140bc30b0_33 *v11;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_48);
            v1 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v2;
            v3 = *(uint32_u *)local_40;
            if (v3 == 0) {
                v1 = v3;
            } else {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
                v1 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v4 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v4;
        v5 = *(uint32_u *)local_40;
        if (v5 == 0) {
            v1 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v1 = *(uint32_u *)local_40;
        }
    }
    sub_1403963c0(a1, u"Instance %s", v1 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v6 = local_48;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    shadow_0 = (uint64_t)a1;
    v7 = a1->f0x18_32 + a1->f0x1c_32;
    a1->f0x18_32 = v7 > -1 ? v7 : 0;
    sub_140bc2c40(a1, a2->f0x60_64);
    v8 = (struct s_140bc30b0_32 *)a2->f0xb8_64;
    v9 = (void *)v8->f0x60_64;
    v10 = v9 + ((int64_t)(int32_t)v8->f0x68_32 << 3);
    if (v9 != v10) {
        shadow_1 = (uint64_t)a1;
        do {
            v11 = *(ptr_u *)v9;
            sub_140bcab00(&local_48, (void *)v11 + 96, v11->f0xa0_32, u", ") /* likely */;
            sub_1403963c0(a1, u"Tuple (%s)", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v12 = local_48;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_48 = 0;
            }
            v13 = a1->f0x1c_32 + a1->f0x18_32;
            a1->f0x18_32 = v13 > -1 ? v13 : 0;
            sub_140bc32d0(a1, a2->f0x60_64, v11);
            sub_1403963c0(a1, &g_141d6eaa8) /* likely */;
            v14 = a1->f0x18_32 - a1->f0x1c_32;
            a1->f0x18_32 = v14 > -1 ? v14 : 0;
            v9 = v9 + 8;
        } while (v9 != v10);
    }
    sub_1403963c0(a1, &g_141d6eaac) /* likely */;
    v15 = a1->f0x18_32 - a1->f0x1c_32;
    a1->f0x18_32 = v15 > -1 ? v15 : 0;
    return;
}
