/* sub_14086d930 @ 0x14086d930
 * 518 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086da0d sub_14058fdf0
 *   0x14086da19 sub_140593c30
 *   0x14086da4b sub_1403b9410
 *   0x14086da71 sub_140591aa0
 *   0x14086daa6 sub_140324c10
 *   0x14086dac9 memcpy (import)
 *   0x14086dad9 sub_1403c4d50
 *   0x14086db04 sub_140396550
 *   0x14086db19 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cafbd0 u"%s cannot create portal texture because invalid resolution s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7aa0 g_1424f7aa0 read|write 8
 * interface:
 *   signature: i64@rax sub_14086d930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086d930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x48[576];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d930_0) == 656, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140591aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14086d930 sub_14086d930 (518 bytes)
// likely: the result (heuristic)
uint64_t sub_14086d930(struct s_14086d930_0 *a1)
{
    uint64_t rax; // = rax at entry
    int32_t v1, v2, v14;
    uint32_t v3, v4, v5, v6, v7, v12;
    uint64_t v8, v13, v15;
    struct s_1403b9410_1 *v9;
    struct s_1403b9410_0 *v10;
    struct s_140591aa0_0 *v11;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x288_32;
    if (v1 >= 3) {
        v2 = a1->f0x28c_32;
        if (v2 >= 3) {
            v3 = (uint32_t)(v1 == 0 ? rax : (uint64_t)(31 - clz32((uint32_t)v1))) << 26;
            if (v1 != 1) {
                v4 = 31 - (uint32_t)(v1 == 1 ? (uint64_t)v3 : (uint64_t)(31 - clz32((uint32_t)(v1 - 1))));
            } else {
                v4 = 32;
            }
            v5 = (uint32_t)1 << ((uint8_t)((32 - v4) & ~((int32_t)(0x7c000000 - v3) >> 31)) & 0x1f);
            a1->f0x288_32 = v5;
            v6 = (uint32_t)(v2 == 0 ? (uint64_t)v5 : (uint64_t)(31 - clz32((uint32_t)v2))) << 26;
            if (v2 != 1) {
                v7 = 31 - (uint32_t)(v2 == 1 ? (uint64_t)v6 : (uint64_t)(31 - clz32((uint32_t)(v2 - 1))));
            } else {
                v7 = 32;
            }
            a1->f0x28c_32 = (uint32_t)1 << ((uint8_t)((32 - v7) & ~((int32_t)(0x7c000000 - v6) >> 31)) & 0x1f);
            v8 = *(uint64_u *)&g_1423b8e68;
            shadow_0 = 0;
            v9 = (struct s_1403b9410_1 *)a1->f0x40_64;
            v10 = *(ptr_u *)&g_1424f7aa0;
            if (v10 == NULL) {
                *(uint64_u *)&g_1424f7aa0 = sub_14058fdf0(u"Engine");
                sub_140593c30();
                v10 = *(ptr_u *)&g_1424f7aa0;
            }
            v11 = (struct s_140591aa0_0 *)sub_1403b9410(v10, v9, shadow_0, 0x400000000000, 0, v8, 0, 0);
            sub_140591aa0(v11, a1->f0x288_32, a1->f0x28c_32, 2, 0, 0);
            return (uint64_t)v11;
        }
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_18);
        v12 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v13 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v13;
        v14 = *(uint32_u *)local_10;
        if (v14 == 0) {
            v12 = v14;
        } else {
            memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
            v12 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s cannot create portal texture because invalid resolution specified", v12 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return 0;
}
