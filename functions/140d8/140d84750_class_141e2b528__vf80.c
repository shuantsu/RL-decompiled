/* class_141e2b528::vf80 @ 0x140d84750
 * name: class_141e2b528::vf80 (vtable); C name class_141e2b528__vf80
 * 317 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d84799 memset (import)
 *   0x140d847fc sub_140324c10
 *   0x140d8482f memcpy (import)
 *   0x140d84844 sub_140d74870
 *   0x140d84860 sub_140324820
 *   0x140d84875 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e2b528 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i32@rax class_141e2b528__vf80(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d84750_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84750_2) == 12, "");

struct class_141e2b528; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140d74870_0; /* likely: accessed elsewhere (types.h) */

// 0x140d84750 class_141e2b528__vf80 (317 bytes)
// likely: the result (heuristic)
int32_t class_141e2b528__vf80(struct class_141e2b528 *this, uint8_t a2, struct s_140d84750_2 *a3)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v8;
    uint32_t v5;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;
    uint8_t local_30[8];

    *(uint128_u *)local_168 = 0;
    *(uint128_u *)local_158 = 0;
    local_148 = 0;
    memset(local_138, 0, 256) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)local_168 = 4;
    *(ptr_u *)&local_168[8] = local_138;
    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 5;
    if ((void *)&local_38 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_30[4] = v1;
        *(uint32_u *)local_30 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_38 = v4;
            v5 = *(uint32_u *)local_30;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    v7 = sub_140d74870(this->f0xc8_64, a2, local_168);
    *(uint64_u *)local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        v7 = (uint32_t)v7;
    }
    return v7;
}
