/* sub_140d8b910 @ 0x140d8b910
 * 445 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8b94a sub_14038f5c0
 *   0x140d8b9b0 (indirect)
 *   0x140d8b9cf sub_14038f5c0
 *   0x140d8b9f3 sub_140d898a0
 *   0x140d8ba18 sub_140d87340
 *   0x140d8ba3b (indirect)
 *   0x140d8ba5a (indirect)
 *   0x140d8ba85 EOS_RTCAudioModeration_CreateBuffer (import)
 *   0x140d8ba9e (indirect)
 *   0x140d8bab0 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f390 g_141e2f390 stored
 * interface:
 *   signature: void sub_140d8b910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d63f50_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d8b910_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_2659 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8b910_2) == 64, "");

struct s_140d8b910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8b910_0) == 200, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f1b0; /* likely: a class, its layout is in types.h */

struct class_141e2f390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_64 */

// 0x140d8b910 sub_140d8b910 (445 bytes)
// likely: that there is no result (heuristic)
void sub_140d8b910(struct s_140d8b910_0 *a1, uint64_t a2, struct s_140d8b910_2 *a3)
{
    struct class_141e2a168 *v1;
    struct class_141e2f1b0 *v2, *v6;
    struct class_141e2f390 *v3;
    void *v4;
    struct class_141e2f1b0 *v5;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[56];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[56];
    uint64_t local_30;

    local_d0 = (uint64_t)a3;
    v1 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->vt = (void *)&g_141e2a168;
        v1->f0x40_64 = 0;
    }
    local_b8 = (uint64_t)a1;
    local_d8 = (uint64_t)local_b0;
    local_78 = 0;
    v2 = (struct class_141e2f1b0 *)a3->f0x38_64;
    if (v2 != NULL) {
        local_78 = v2->vt->vf0(v2, local_b0) /* likely */;
    }
    local_70 = a2;
    local_30 = 0;
    v3 = (struct class_141e2f390 *)sub_14038f5c0(88) /* likely */;
    v3->vt = (void *)&g_141e2f390;
    v3->f0x8_64 = local_b8;
    sub_140d898a0((void *)v3 + 16, local_b0);
    v3->f0x50_64 = local_70;
    local_30 = (uint64_t)v3;
    sub_140d87340(local_68, (void *)v1 + 8);
    v4 = (void *)local_30;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, (void *)v4 != local_68) /* likely */;
    }
    v5 = (struct class_141e2f1b0 *)local_78;
    if (v5 != NULL) {
        v5->vt->vf4(v5, (void *)v5 != local_b0) /* likely */;
    }
    local_c8 = 1;
    local_c0 = 0xa00000;
    EOS_RTCAudioModeration_CreateBuffer(a1->f0xc0_64, &local_c8, v1, sub_140d68e10) /* likely */;
    v6 = (struct class_141e2f1b0 *)a3->f0x38_64;
    if (v6 != NULL) {
        v6->vt->vf4(v6, (void *)v6 != a3) /* likely */;
        a3->f0x38_64 = 0;
    }
    return;
}
