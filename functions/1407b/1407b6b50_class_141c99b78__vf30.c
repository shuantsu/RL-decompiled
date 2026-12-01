/* class_141c99b78::vf30 @ 0x1407b6b50
 * name: class_141c99b78::vf30 (vtable); C name class_141c99b78__vf30
 * 404 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b6b68 class_141c998a8::vf30
 *   0x1407b6b73 sub_1407d48c0
 *   0x1407b6b94 GetOutermost
 *   0x1407b6b9f GetOutermost
 *   0x1407b6bb7 (indirect)
 *   0x1407b6bfd sub_140324c10
 *   0x1407b6c20 memcpy (import)
 *   0x1407b6c4f sub_140324c10
 *   0x1407b6c72 memcpy (import)
 *   0x1407b6c82 sub_1403c4d50
 *   0x1407b6ca8 sub_1403963c0
 *   0x1407b6cbd sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c9f5e0 u"WARNING: FNavMeshPathObjectEdge::ClearCrossLevelReferences()..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c99b78 (slot 30, overrides class_141c998a8::vf30) [likely]
 * vtable slots:
 *   slot 30 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i32@rax class_141c99b78__vf30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe8_64 */

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b6b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6b50_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b6b50 class_141c99b78__vf30 (404 bytes)
// likely: the result (heuristic)
int32_t class_141c99b78__vf30(struct class_141c99b78 *this)
{
    uint32_t v1, v8;
    struct s_1403ac990_0 *v2;
    struct s_1407b6b50_32 *v3, *v5, *v7;
    uint64_t v4, v6, v9, v11, v13;
    int32_t v10, v12;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (uint32_t)class_141c998a8__vf30((struct class_141c998a8 *)this);
    v2 = (struct s_1403ac990_0 *)sub_1407d48c0(this->f0x8_64);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1407b6b50_32 *)this->f0xe8_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = GetOutermost(v3);
    if (v4 == GetOutermost(v2)) {
        return v1;
    }
    v5 = (struct s_1407b6b50_32 *)this->f0xe8_64;
    v6 = VCALL(v5, 201)(v5) /* likely */;
    if (v6 == 0) {
        v7 = (struct s_1407b6b50_32 *)this->f0xe8_64;
        if (v7 != NULL) {
            if (v7->f0x38_32 != -1) {
                sub_1403c4d50((void *)v7 + 72, &local_28);
                v8 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v9;
                v10 = *(uint32_u *)local_20;
                if (v10 == 0) {
                    v8 = v10;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v8 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v11 = sub_140324c10(v7, 10, 8) /* likely */;
            local_28 = v11;
            v12 = *(uint32_u *)local_20;
            if (v12 == 0) {
                v8 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v8 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: FNavMeshPathObjectEdge::ClearCrossLevelReferences() FAILED TO GET GUID FOR %s", v8 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v13 = local_28;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    } else {
        *(uint128_u *)((void *)this + 240) = *(uint128_u *)v6;
    }
    this->f0xe8_64 = 0;
    return 1;
}
