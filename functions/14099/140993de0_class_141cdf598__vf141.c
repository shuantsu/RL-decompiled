/* class_141cdf598::vf141 @ 0x140993de0
 * name: class_141cdf598::vf141 (vtable); C name class_141cdf598__vf141
 * 221 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140993e18 sub_1402790b0
 *   0x140993e2a sub_14096b1b0
 *   0x140993e3e sub_1403c4d50
 *   0x140993e64 sub_1403963c0
 *   0x140993e7b sub_140324820
 *   0x140993e9b sub_1402790b0
 *   0x140993eb2 sub_1402790b0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf6020 u"USkeletalMeshComponent::GetNxActor() : Could not find bone: ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdf598 (slot 141, overrides sub_140993850; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 141 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 141 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 141 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 141 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 141 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 141 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 141 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 141 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf141(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf114 at 0x14098afd9, through class_141b842f8::vf141
 * virtual caller (likely): class_141cdf598::vf114 at 0x14098b075, through class_141cdf598::vf141
 * virtual caller (likely): class_141b842f8::vf111 at 0x14098ba90, through class_141b842f8::vf141
 * virtual caller (likely): class_141b842f8::vf113 at 0x14098c1f9, through class_141b842f8::vf141
 * virtual caller (likely): class_141b842f8::vf112 at 0x14098c7d9, through class_141b842f8::vf141
 * virtual caller (likely): class_141b842f8::vf143 at 0x14099321c, through class_141b842f8::vf141
 * virtual caller (likely): class_141cdf598::vf176 at 0x14099cc26, through class_141cdf598::vf141
 * virtual caller (likely): class_141b842f8::vf122 at 0x14099cebb, through class_141b842f8::vf141
 * virtual callers: 21 more (xrefs --function)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f0_64, f0x2f8_64 */

struct s_140993de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993de0_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14096b1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140993de0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993de0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140993de0 class_141cdf598__vf141 (221 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf141(struct class_141cdf598 *this, uint64_t a2)
{
    struct s_140993de0_32 *v1;
    struct s_1402790b0_0 *v2;
    int32_t v3, v7;
    struct s_140993de0_33 *v4;
    uint64_t v5, v6;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_140993de0_32 *)this->f0x2f8_64;
    if (v1 == NULL) {
        v2 = (struct s_1402790b0_0 *)this->f0x1d8_64;
        if (v2 != NULL) {
            return sub_1402790b0(v2);
        }
    } else {
        if (v1->f0x78_32 == 0) {
            return 0;
        }
        if (a2 != 0) {
            v3 = (uint32_t)sub_14096b1b0(this->f0x2f0_64, a2);
            if (v3 != -1) {
                return sub_1402790b0(*(uint64_u *)(*(uint64_u *)(this->f0x2f8_64 + 112) + ((int64_t)v3 << 3)));
            }
            v4 = (struct s_140993de0_33 *)sub_1403c4d50(&shadow_1, &local_18);
            if (v4->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v4->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkeletalMeshComponent::GetNxActor() : Could not find bone: %s", v5) /* likely */;
            local_10 = 0;
            v6 = local_18;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
        } else {
            v7 = v1->f0x68_32;
            if (v7 >= 0) {
                return sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + ((int64_t)v7 << 3)));
            }
        }
    }
    return 0;
}
