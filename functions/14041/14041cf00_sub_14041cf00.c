/* sub_14041cf00 @ 0x14041cf00
 * 350 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041cf2f sub_1403963c0
 *   0x14041cf3e GetOutermost
 *   0x14041cf46 sub_1403ada40
 *   0x14041cf7c sub_140324c10
 *   0x14041cf9f memcpy (import)
 *   0x14041cfaf sub_1403c4d50
 *   0x14041cfd5 sub_1403963c0
 *   0x14041cfea sub_140324820
 *   0x14041cffa sub_14041a210
 *   0x14041d013 sub_1403ada40
 *   0x14041d044 sub_1403b9410
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b82bc0 u"UArchetypePool::InstanceArchetype - InArchetype is NULL!"
 *   0x141b82c40 u"UArchetypePool::InstanceArchetype - InArchetype %s is not an..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_14041cf00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041cf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041cf00_1) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x14041cf00 sub_14041cf00 (350 bytes)
// likely: the result (heuristic)
uint64_t sub_14041cf00(struct s_1403b9410_1 *a1, struct s_14041cf00_1 *a2)
{
    uint64_t v1, v2, v5, v7;
    struct s_1403b9410_0 *v3;
    uint32_t v4;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        v1 = GetOutermost(a2);
        if (v1 != sub_1403ada40()) {
            v2 = sub_14041a210(a1, a2);
            if (v2 == 0) {
                shadow_1 = 0;
                v3 = (struct s_1403b9410_0 *)a2->f0x50_64;
                if ((uint64_t)a1 == 0xffffffffffffffff) {
                    a1 = (struct s_1403b9410_1 *)sub_1403ada40();
                }
                v2 = sub_1403b9410(v3, a1, shadow_1, 0, a2, *(uint64_u *)&g_1423b8e68, 0, 0);
            }
        } else {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_18);
                v4 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v5;
                v6 = *(uint32_u *)local_10;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_10;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::InstanceArchetype - InArchetype %s is not an archetype or default object!", v4 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
            v7 = local_18;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            v2 = 0;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::InstanceArchetype - InArchetype is NULL!") /* likely */;
        v2 = 0;
    }
    return v2;
}
