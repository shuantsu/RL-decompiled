/* sub_140d6e7a0 @ 0x140d6e7a0
 * 450 bytes, 12 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3d80, unwind sub_1419f3db0
 * calls:
 *   0x140d6e7cb sub_14030ad50
 *   0x140d6e7ee sub_140d6fb30
 *   0x140d6e7f9 sub_140d6f690
 *   0x140d6e80d sub_14038f5c0
 *   0x140d6e838 sub_140303d60
 *   0x140d6e881 sub_140324c10
 *   0x140d6e897 memcpy (import)
 *   0x140d6e8c1 sub_1403391c0
 *   0x140d6e8cd sub_14033a300
 *   0x140d6e8dc sub_140308680
 *   0x140d6e8fb sub_140303d60
 *   0x140d6e908 sub_1403303b0
 *   0x140d6e915 sub_14030ad50
 *   0x140d6e936 EOS_Ecom_QueryOffers (import)
 *   0x140d6e940 sub_14030ad50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141e2ce00 g_141e2ce00 stored
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de3a0 g_1423de3a0 read|write 8
 * interface:
 *   signature: i32@rax sub_140d6e7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140d6e7a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e7a0_2) == 12, "");

struct s_140d6e7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[152];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e7a0_0) == 1168, "");

struct class_141e2ce00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_32, f0x20_64 */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403303b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6e7a0 sub_140d6e7a0 (450 bytes)
// likely: the result (heuristic)
int32_t sub_140d6e7a0(struct s_140d6e7a0_0 *a1, void *a2, struct s_140d6e7a0_2 *a3, struct s_140303d60_1 *a4)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct class_141e2ce00 *v3;
    int32_t v4;
    struct s_1403016d0_0 *v6;
    struct s_1403078b0_1 *v7;
    struct s_1403303b0_0 *v8;
    uint32_t v9;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (a3->f0x8_32 != 0) {
        local_88 = 1;
        v1 = a1->f0x3e8_64;
        v2 = (uint8_t)sub_140d6fb30(__noarg, a2);
        local_80 = sub_140d6f690(v1, v2);
        local_78 = 0;
        v3 = (struct class_141e2ce00 *)sub_14038f5c0(40) /* likely */;
        shadow_2 = (uint64_t)v3;
        if (v3 != NULL) {
            local_60 = 0;
            local_58 = 0;
            sub_140303d60(local_70, a4);
            local_98 = (uint64_t)local_70;
            v3->vt = (void *)&g_141e2ce00;
            local_90 = (uint64_t)&v3->f0x8_64;
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            if ((void *)&v3->f0x8_64 != a3) {
                v4 = a3->f0x8_32;
                if (v4 >= 1) {
                    v3->f0x14_32 = v4;
                    v5 = sub_140324c10(0, (uint32_t)(v4 << 3), 8) /* likely */;
                    v3->f0x8_64 = v5;
                    memcpy(v5, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 3) /* likely */;
                    v3->f0x10_32 = a3->f0x8_32;
                }
            }
            v3->f0x20_64 = (uint64_t)a1;
            v6 = *(ptr_u *)&g_1423db628;
            v7 = *(ptr_u *)&g_1423de3a0;
            if (v7 == NULL) {
                *(uint64_u *)&g_1423de3a0 = sub_1403391c0(u"Core");
                sub_14033a300();
                v7 = *(ptr_u *)&g_1423de3a0;
            }
            v8 = (struct s_1403303b0_0 *)sub_140308680(v6, v7);
            local_40 = 0;
            local_38 = 0;
            sub_140303d60(local_50, local_70);
            v3->f0x18_32 = (uint32_t)sub_1403303b0(v8, local_50);
            sub_14030ad50(local_70);
        }
        EOS_Ecom_QueryOffers(a1->f0x488_64, &local_88, v3, sub_140d71430) /* likely */;
        sub_14030ad50(a4);
        v9 = 1;
    } else {
        sub_14030ad50(a4);
        v9 = 0;
    }
    return v9;
}
