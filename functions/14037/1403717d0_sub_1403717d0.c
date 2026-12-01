/* sub_1403717d0 @ 0x1403717d0
 * 395 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140371804 sub_1403ad9a0
 *   0x140371810 sub_1403ae6f0
 *   0x14037182b sub_1403ad9a0
 *   0x140371837 sub_1403ae6f0
 *   0x14037185c sub_1403c39d0
 *   0x14037187f sub_140396550
 *   0x1403718bc sub_1403ad960
 *   0x1403718e2 sub_1403ad960
 *   0x14037190e sub_140396550
 *   0x140371923 sub_140324820
 *   0x14037193c sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b61e30 u"GetTextArchetype() - Could not find archetype for '%s'"
 *   0x141b61ea0 u"GetTextArchetype() - archetype '%s' is not a subclass of the..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_1403717d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403717d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403717d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403717d0_32) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403717d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403717d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403717d0_33) == 136, "");

// 0x1403717d0 sub_1403717d0 (395 bytes)
// likely: the result (heuristic)
void *sub_1403717d0(struct s_1403ad810_0 *a1, void *a2)
{
    struct s_1403ad810_0 *v1;
    struct s_1403717d0_32 *v2;
    struct s_1403717d0_33 *v3;
    uint64_t v4, v5, v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(ptr_u *)&g_142471e78;
    if (a1 == NULL) {
        if (v1 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v1 = *(ptr_u *)&g_142471e78;
        }
        a1 = v1;
    }
    if (v1 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(ptr_u *)&g_142471e78;
    }
    v2 = (struct s_1403717d0_32 *)sub_1403c39d0(v1, 0, a2, 0, 0, 0, 1) /* likely */;
    if (v2 != NULL) {
        if (a1 == NULL) {
            return (void *)v2;
        }
        v3 = (struct s_1403717d0_33 *)v2->f0x50_64;
        while (v3 != NULL) {
            if ((void *)v3 == a1) {
                return (void *)v2;
            }
            v3 = (struct s_1403717d0_33 *)v3->f0x80_64;
        }
        sub_1403ad960(a1, &local_18, 0);
        v4 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
        sub_1403ad960(v2, &local_28, 0);
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"GetTextArchetype() - archetype '%s' is not a subclass of the expected class '%s'", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v4) /* likely */;
        *(uint64_u *)local_20 = 0;
        v5 = local_28;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        return NULL;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"GetTextArchetype() - Could not find archetype for '%s'", a2) /* likely */;
    return (void *)v2;
}
