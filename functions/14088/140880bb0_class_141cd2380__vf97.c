/* class_141cd2380::vf97 @ 0x140880bb0
 * name: class_141cd2380::vf97 (vtable); C name class_141cd2380__vf97
 * 227 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140880bf7 sub_140324c10
 *   0x140880c1a memcpy (import)
 *   0x140880c2a sub_1403c4d50
 *   0x140880c5e sub_140398300
 *   0x140880c7f sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0898 u"???"
 *   0x141cb08a0 u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd2380 (slot 97, overrides class_141c81ac0::vf97; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 97 of 0x141cd3060 vtable_141cd3060 [code]
 * interface:
 *   signature: i64@rax class_141cd2380__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141cd2380; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_140880bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880bb0_32) == 60, "");

// 0x140880bb0 class_141cd2380__vf97 (227 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141cd2380__vf97(struct class_141cd2380 *this, struct s_140398300_0 *a2)
{
    struct s_140880bb0_32 *v1;
    uint64_t v2, v4, v7;
    uint32_t v3, v6;
    int32_t v5;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    local_28 = 0;
    v1 = (struct s_140880bb0_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        v2 = (uint64_t)u"\?\?\?";
        v3 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_20);
        } else {
            local_20 = 0;
            *(uint32_u *)local_18 = 16;
            *(uint32_u *)&local_18[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_20 = v4;
            v5 = *(uint32_u *)local_18;
            if (v5 == 0) {
                v6 = v5;
                goto L_b6;
            }
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
        }
        v6 = *(uint32_u *)local_18;
    L_b6:
        local_28 = 13;
        v2 = v6 != 0 ? local_20 : (uint64_t)&g_141a682c0;
        v3 = 13;
    }
    sub_140398300(a2, u"%s", v2) /* likely */;
    if (((uint8_t)(v3 | 0x12) & 1) != 0) {
        *(uint64_u *)local_18 = 0;
        v7 = local_20;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    return a2;
}
