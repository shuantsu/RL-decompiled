/* class_141c3afc0::vf82 @ 0x1405ed8e0
 * name: class_141c3afc0::vf82 (vtable); C name class_141c3afc0__vf82
 * 343 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ed90f (indirect)
 *   0x1405ed91d sub_1404e1cb0
 *   0x1405ed956 sub_140324c10
 *   0x1405ed979 memcpy (import)
 *   0x1405ed988 sub_1403ad960
 *   0x1405ed9b7 sub_140398300
 *   0x1405ed9cc sub_140324820
 *   0x1405ed9ff sub_140324c10
 *   0x1405eda1f memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c2deb8 u"%s: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c3afc0 (slot 82, overrides class_141c2fab0::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141c3afc0 vtable_141c3afc0 [code]
 *   slot 82 of 0x141c3b260 vtable_141c3b260 [code]
 * interface:
 *   signature: i64@rax class_141c3afc0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ed8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ed8e0_1) == 16, "");

struct class_141c3afc0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0xa0_64 */

struct s_1405ed8e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ed8e0_32) == 8, "");

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ed8e0 class_141c3afc0__vf82 (343 bytes)
// likely: the result (heuristic)
struct s_1405ed8e0_1 *class_141c3afc0__vf82(struct class_141c3afc0 *this, struct s_1405ed8e0_1 *a2)
{
    struct s_1405ed8e0_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v8, v10;
    int32_t v5, v9, v11;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1405ed8e0_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1404e1cb0(VCALL(v1, 95)(v1) /* likely */, 11) != 0) {
            v2 = (struct s_1405ed8e0_32 *)this->f0xa0_64;
            if (v2 != NULL) {
                sub_1403ad960(v2, &local_20, 0);
                v3 = *(uint32_u *)local_18;
            } else {
                local_20 = 0;
                *(uint32_u *)local_18 = 5;
                *(uint32_u *)&local_18[4] = 5;
                v4 = sub_140324c10(v2, 10, 8) /* likely */;
                local_20 = v4;
                v5 = *(uint32_u *)local_18;
                if (v5 == 0) {
                    v3 = v5;
                } else {
                    memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
                    v3 = *(uint32_u *)local_18;
                }
            }
            v6 = v3 != 0 ? local_20 : (uint64_t)&g_141a682c0;
            if (this->f0x70_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = this->f0x68_64;
            }
            sub_140398300(a2, u"%s: %s", v7, v6) /* likely */;
            *(uint64_u *)local_18 = 0;
            v8 = local_20;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            return a2;
        }
    }
    v9 = this->f0x70_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v9;
    a2->f0xc_32 = v9;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        a2->f0x0_64 = v10;
    }
    v11 = a2->f0x8_32;
    if (v11 != 0) {
        memcpy(v10, this->f0x68_64, (int64_t)v11 << 1) /* likely */;
    }
    return a2;
}
