/* sub_14041d060 @ 0x14041d060
 * 396 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041d08f sub_1403963c0
 *   0x14041d0a0 sub_1403378d0
 *   0x14041d0bb sub_1403963c0
 *   0x14041d0c8 GetOutermost
 *   0x14041d0d0 sub_1403ada40
 *   0x14041d106 sub_140324c10
 *   0x14041d129 memcpy (import)
 *   0x14041d139 sub_1403c4d50
 *   0x14041d15f sub_1403963c0
 *   0x14041d174 sub_140324820
 *   0x14041d182 sub_14041a210
 *   0x14041d19b sub_1403ada40
 *   0x14041d1cc sub_1403b9410
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b82bc0 u"UArchetypePool::InstanceArchetype - InArchetype is NULL!"
 *   0x141b82c40 u"UArchetypePool::InstanceArchetype - InArchetype %s is not an..."
 *   0x141b82d00 u"UArchetypePool::InstanceClass - InClass is NULL!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_14041d060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14041d060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d060_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x14041d060 sub_14041d060 (396 bytes)
// likely: the result (heuristic)
uint64_t sub_14041d060(struct s_1403b9410_1 *a1, struct s_1403378d0_0 *a2)
{
    struct s_14041d060_32 *v1;
    uint64_t v2, v3, v6, v8;
    struct s_1403b9410_0 *v4;
    uint32_t v5;
    int32_t v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        v1 = (struct s_14041d060_32 *)sub_1403378d0(a2, 0);
        if (v1 != NULL) {
            v2 = GetOutermost(v1);
            if (v2 != sub_1403ada40()) {
                v3 = sub_14041a210(a1, v1);
                if (v3 == 0) {
                    shadow_1 = 0;
                    v4 = (struct s_1403b9410_0 *)v1->f0x50_64;
                    if ((uint64_t)a1 == 0xffffffffffffffff) {
                        a1 = (struct s_1403b9410_1 *)sub_1403ada40();
                    }
                    v3 = sub_1403b9410(v4, a1, shadow_1, 0, v1, *(uint64_u *)&g_1423b8e68, 0, 0);
                }
            } else {
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, &local_18);
                    v5 = *(uint32_u *)local_10;
                } else {
                    local_18 = 0;
                    *(uint32_u *)local_10 = 16;
                    *(uint32_u *)&local_10[4] = 16;
                    v6 = sub_140324c10(0, 32, 8) /* likely */;
                    local_18 = v6;
                    v7 = *(uint32_u *)local_10;
                    if (v7 == 0) {
                        v5 = v7;
                    } else {
                        memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                        v5 = *(uint32_u *)local_10;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::InstanceArchetype - InArchetype %s is not an archetype or default object!", v5 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_10 = 0;
                v8 = local_18;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                }
                v3 = 0;
            }
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::InstanceArchetype - InArchetype is NULL!") /* likely */;
            v3 = 0;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::InstanceClass - InClass is NULL!") /* likely */;
        v3 = 0;
    }
    return v3;
}
