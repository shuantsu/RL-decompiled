/* sub_140ea98d0 @ 0x140ea98d0
 * 434 bytes, 17 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea9926 sub_140324c10
 *   0x140ea9947 memcpy (import)
 *   0x140ea9955 sub_1403ad960
 *   0x140ea9962 sub_14038f7b0
 *   0x140ea9970 (indirect)
 *   0x140ea9989 sub_14038f7b0
 *   0x140ea99a4 sub_14038f7b0
 *   0x140ea99de sub_140338f40
 *   0x140ea99ea sub_14033a0d0
 *   0x140ea9a01 sub_1403bda00
 *   0x140ea9a0d sub_1403ada40
 *   0x140ea9a39 sub_1403b9410
 *   0x140ea9a4e (indirect)
 *   0x140ea9a63 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: i64@rax sub_140ea98d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ea98d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea98d0_0) == 32, "");

struct s_140ea98d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea98d0_32) == 88, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140ea98d0 sub_140ea98d0 (434 bytes)
// likely: the result (heuristic)
struct s_140ea98d0_0 *sub_140ea98d0(struct s_140ea98d0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v5;
    struct s_140ea98d0_32 *v6, *v7, *v11;
    struct s_1403ad810_0 *v8;
    uint64_t v9, v12;
    int32_t v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x1c_32 == 0) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        sub_14038f7b0(a1, &local_28);
        v1 = *(uint32_u *)local_20;
        if ((v1 == 0 ? 0 : v1 - 1) == 0) {
            *(uint64_u *)a2 = 0;
        } else {
            v2 = (void *)(v1 != 0 ? local_28 : (uint64_t)&g_141a682c0);
            v3 = *(ptr_u *)&g_1423de378;
            if (v3 == NULL) {
                *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                sub_14033a0d0();
                v3 = *(ptr_u *)&g_1423de378;
            }
            v4 = (struct s_1403b9410_0 *)sub_1403bd850(v3, 0, v2, 1);
            shadow_0 = 0;
            v5 = (struct s_1403b9410_1 *)sub_1403ada40();
            v6 = (struct s_140ea98d0_32 *)sub_1403b9410(v4, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            *(ptr_u *)a2 = v6;
            VCALL(v6, 13)(v6, a1) /* likely */;
        }
        *(uint64_u *)local_20 = 0;
    } else {
        v7 = *(ptr_u *)a2;
        if (v7 == NULL) {
            local_28 = 0;
            *(uint64_u *)local_20 = 0;
            sub_14038f7b0(a1, &local_28);
            *(uint64_u *)local_20 = 0;
        } else {
            v8 = (struct s_1403ad810_0 *)v7->f0x50_64;
            if (v8 != NULL) {
                sub_1403ad960(v8, &local_28, 0);
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v9 = sub_140324c10(v8, 10, 8) /* likely */;
                local_28 = v9;
                v10 = *(uint32_u *)local_20;
                if (v10 != 0) {
                    memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                }
            }
            sub_14038f7b0(a1, &local_28);
            v11 = *(ptr_u *)a2;
            VCALL(v11, 13)(v11, a1) /* likely */;
            *(uint64_u *)local_20 = 0;
        }
    }
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a1;
}
