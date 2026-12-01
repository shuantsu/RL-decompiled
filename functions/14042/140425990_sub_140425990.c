/* sub_140425990 @ 0x140425990
 * 469 bytes, 21 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404259ca sub_1403963c0
 *   0x1404259d9 GetOutermost
 *   0x1404259e1 sub_1403ada40
 *   0x140425a17 sub_140324c10
 *   0x140425a3a memcpy (import)
 *   0x140425a4a sub_1403c4d50
 *   0x140425a70 sub_1403963c0
 *   0x140425a85 sub_140324820
 *   0x140425a98 sub_14041a210
 *   0x140425ab8 sub_1405b61e0
 *   0x140425ac4 sub_1405ba710
 *   0x140425b40 sub_14073dc20
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b82d70 u"UArchetypePool::SpawnArchetype - InArchetype is NULL!"
 *   0x141b82de0 u"UArchetypePool::SpawnArchetype - InArchetype %s is not an ar..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140425990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041a210_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140425990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14073dc20_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425990_1) == 88, "");

struct s_14041a210_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140425990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140425990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425990_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140425990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140425990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425990_33) == 136, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140425990 sub_140425990 (469 bytes)
// likely: the result (heuristic)
uint64_t sub_140425990(struct s_14041a210_0 *a1, struct s_140425990_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v6, v8;
    struct s_140425990_32 *v2;
    void *v3;
    struct s_140425990_33 *v4;
    uint32_t v5;
    int32_t v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        v1 = GetOutermost(a2);
        if (v1 != sub_1403ada40()) {
            v2 = (struct s_140425990_32 *)sub_14041a210(a1, a2);
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1424f7ea8;
                if (v3 == NULL) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v3 = *(ptr_u *)&g_1424f7ea8;
                    if (v3 == NULL) {
                        return (uint64_t)v2;
                    }
                }
                v4 = (struct s_140425990_33 *)v2->f0x50_64;
                while (v4 != NULL) {
                    if (v4 == v3) {
                        return (uint64_t)v2;
                    }
                    v4 = (struct s_140425990_33 *)v4->f0x80_64;
                }
            }
            shadow_1 = 0;
            v2 = (struct s_140425990_32 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, a2->f0x50_64, 0, a4, a5, a2, a6, 0, a3, 0, 0, 0);
            return (uint64_t)v2;
        }
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_28);
            v5 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v6;
            v7 = *(uint32_u *)local_20;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::SpawnArchetype - InArchetype %s is not an archetype or default object!", v5 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v8 = local_28;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v2 = NULL;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::SpawnArchetype - InArchetype is NULL!") /* likely */;
        v2 = NULL;
    }
    return (uint64_t)v2;
}
