/* sub_1408072d0 @ 0x1408072d0
 * 624 bytes, 23 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140807303 sub_1403973a0
 *   0x140807321 sub_1403973a0
 *   0x14080735e sub_140806d40
 *   0x14080737b sub_1403963c0
 *   0x14080738e sub_1403963c0
 *   0x1408073b4 sub_1403963c0
 *   0x1408073cb sub_1403963c0
 *   0x1408073eb sub_1403973a0
 *   0x14080740b sub_1403ad9a0
 *   0x140807417 sub_1403ae6f0
 *   0x14080743b sub_1403979e0
 *   0x140807458 sub_140809410
 *   0x140807495 sub_140324c10
 *   0x1408074b6 memcpy (import)
 *   0x1408074c7 sub_1403ab3f0
 *   0x1408074ee sub_1403963c0
 *   0x140807501 sub_140324820
 *   0x14080751c sub_1403963c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 *   0x141ca2cd0 u"NAVOCTREE"
 *   0x141ca2ce8 u"STATS"
 *   0x141ca2cf8 u"Number of objects: %i"
 *   0x141ca2d28 u"Number of nodes: %i"
 *   0x141ca2d50 u"Memory used by octree structures: %i bytes"
 *   0x141ca2db0 u"Memory used by objects in the octree: %i bytes"
 *   0x141ca2e10 u"FIND"
 *   0x141ca2e20 u"NAME="
 *   0x141ca2e30 u"TRUE"
 *   0x141ca2e40 u"FALSE"
 *   0x141ca2e50 u"NAVOCTREE: FIND: %s = %s"
 *   0x141ca2e90 u"NAVOCTREE: FIND: invalid object"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i32@rax sub_1408072d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408072d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408072d0_32) == 20, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408072d0 sub_1408072d0 (624 bytes)
// likely: the result (heuristic)
int32_t sub_1408072d0(void *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint32_t v1, v5, v10;
    void *v2;
    struct s_1403ab3f0_0 *v3;
    uint64_t v4, v6, v8, v11, v12, v13;
    int32_t v7;
    struct s_1408072d0_32 *v9;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NAVOCTREE", 1) /* likely */ == 0) {
        v1 = 0;
    } else if ((uint32_t)sub_1403973a0(&shadow_1, u"STATS", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_1, u"FIND", 1) /* likely */ == 0) {
            return 1;
        }
        v2 = *(ptr_u *)&g_142471e78;
        if (v2 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v2 = *(ptr_u *)&g_142471e78;
        }
        if ((uint32_t)sub_1403979e0(shadow_1, u"NAME=", v2, shadow_3, 0xffffffffffffffff) != 0) {
            v3 = *(ptr_u *)shadow_3;
            v4 = (uint32_t)sub_140809410(*(uint64_u *)a1, v3, 1) != 0 ? (uint64_t)u"TRUE" : (uint64_t)u"FALSE";
            if (v3 != NULL) {
                sub_1403ab3f0(v3, &local_30, 0);
                v5 = *(uint32_u *)local_28;
            } else {
                local_30 = 0;
                *(uint32_u *)local_28 = 5;
                *(uint32_u *)&local_28[4] = 5;
                v6 = sub_140324c10(0, 10, 8) /* likely */;
                local_30 = v6;
                v7 = *(uint32_u *)local_28;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_28;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"NAVOCTREE: FIND: %s = %s", v5 != 0 ? local_30 : (uint64_t)&g_141a682c0, v4) /* likely */;
            *(uint64_u *)local_28 = 0;
            v8 = local_30;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            return 1;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"NAVOCTREE: FIND: invalid object") /* likely */;
        v1 = 1;
    } else {
        v9 = *(ptr_u *)a1;
        local_38 = 1;
        v10 = v9->f0x10_32;
        *(uint32_u *)shadow_3 = v10;
        if (v9->f0x0_64 == 0) {
            v11 = v10;
        } else {
            v12 = 0;
            v13 = 8;
            do {
                sub_140806d40(v9->f0x0_64 + v12, &local_38, shadow_3);
                v12 = v12 + 24;
                v13 = v13 - 1;
            } while (v13 != 0);
            v11 = *(uint32_u *)shadow_3;
        }
        sub_1403963c0(a3, u"Number of objects: %i", v11) /* likely */;
        sub_1403963c0(a3, u"Number of nodes: %i", local_38) /* likely */;
        sub_1403963c0(a3, u"Memory used by octree structures: %i bytes", (((int64_t)(int32_t)local_38 * 3 + *(int32_u *)shadow_3) << 3) + 8) /* likely */;
        sub_1403963c0(a3, u"Memory used by objects in the octree: %i bytes", (int64_t)*(int32_u *)shadow_3 << 6) /* likely */;
        v1 = 1;
    }
    return v1;
}
