/* class_141ca1128::vf3 @ 0x1407cef80
 * name: class_141ca1128::vf3 (vtable); C name class_141ca1128__vf3
 * 262 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cefd9 sub_140324c10
 *   0x1407ceffc memcpy (import)
 *   0x1407cf00c sub_1403c4d50
 *   0x1407cf047 sub_140398300
 *   0x1407cf068 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c99b68 u"NULL"
 *   0x141ca1230 u"FNavMeshSpecialMoveEdge (Actor: %s RelItem: %i MoveDir: %i)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141ca1128 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141ca1128 vtable_141ca1128 [code]
 * interface:
 *   signature: i64@rax class_141ca1128__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141ca1128; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x100_32, f0x140_32 */

struct s_1407cef80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cef80_32) == 60, "");

// 0x1407cef80 class_141ca1128__vf3 (262 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141ca1128__vf3(struct class_141ca1128 *this, struct s_140398300_0 *a2)
{
    uint32_t v1, v2, v5, v8;
    struct s_1407cef80_32 *v3;
    uint64_t v4, v6, v9;
    int32_t v7;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    local_28 = 0;
    v1 = this->f0x140_32;
    v2 = this->f0x100_32;
    v3 = (struct s_1407cef80_32 *)this->f0xe8_64;
    if (v3 == NULL) {
        v4 = (uint64_t)u"NULL";
        v5 = 0;
    } else {
        if (v3->f0x38_32 != -1) {
            sub_1403c4d50((void *)v3 + 72, &local_20);
        } else {
            local_20 = 0;
            *(uint32_u *)local_18 = 16;
            *(uint32_u *)&local_18[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_20 = v6;
            v7 = *(uint32_u *)local_18;
            if (v7 == 0) {
                v8 = v7;
                goto L_b6;
            }
            memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
        }
        v8 = *(uint32_u *)local_18;
    L_b6:
        local_28 = 5;
        v4 = v8 != 0 ? local_20 : (uint64_t)&g_141a682c0;
        v5 = 5;
    }
    sub_140398300(a2, u"FNavMeshSpecialMoveEdge (Actor: %s RelItem: %i MoveDir: %i)", v4, v2, v1) /* likely */;
    if (((uint8_t)(v5 | 0xa) & 1) != 0) {
        *(uint64_u *)local_18 = 0;
        v9 = local_20;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return a2;
}
