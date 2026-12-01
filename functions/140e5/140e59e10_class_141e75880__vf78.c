/* class_141e75880::vf78 @ 0x140e59e10
 * name: class_141e75880::vf78 (vtable); C name class_141e75880__vf78
 * 330 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e59e49 sub_140e30bf0
 *   0x140e59e64 sub_14038e7a0
 *   0x140e59e7a lstrlenA (import)
 *   0x140e59ea6 sub_1402d7bd0
 *   0x140e59ec2 sub_140324c10
 *   0x140e59eda lstrlenA (import)
 *   0x140e59ef3 memcpy (import)
 *   0x140e59f1b sub_14038f780
 *   0x140e59f2e sub_140324820
 *   0x140e59f3f __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e75880 (slot 78, overrides class_141e75600::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e75880 vtable_141e75880 [code]
 * interface:
 *   signature: void class_141e75880__vf78(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e59e10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59e10_2) == 16, "");

struct class_141e75880; /* likely: a class, its layout is in types.h */

struct s_140e30bf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e59e10 class_141e75880__vf78 (330 bytes)
// likely: that there is no result (heuristic)
void class_141e75880__vf78(struct class_141e75880 *this, struct s_140e30bf0_1 *a2, struct s_140e59e10_2 *a3)
{
    uint64_t v1, v2, v3, v7, v9;
    uint32_t v4, v8;
    int32_t v5, v6;
    void *v10;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[128];
    uint64_t local_28;

    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    sub_140e30bf0(__noarg, a2, &local_b8);
    sub_14038e7a0(local_a8, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0);
    v1 = local_28;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = lstrlenA(v1) /* likely */;
        v1 = local_28;
    }
    v3 = (int32_t)a3->f0x8_32;
    v4 = v3 + v2;
    a3->f0x8_32 = v4;
    v5 = a3->f0xc_32;
    if ((int32_t)v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v5, 1);
        a3->f0xc_32 = v6;
        v7 = a3->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a3->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
        v1 = local_28;
    }
    if (v1 == 0) {
        v8 = 0;
    } else {
        lstrlenA(v1, /*out rax*/ &v9) /* likely */;
        v8 = v9;
        v1 = local_28;
    }
    memcpy(v3 + a3->f0x0_64, v1, v8) /* likely */;
    v10 = (void *)local_28;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    if (local_b8 != 0) {
        sub_140324820(local_b8) /* likely */;
    }
    return;
}
