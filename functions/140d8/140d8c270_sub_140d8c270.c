/* sub_140d8c270 @ 0x140d8c270
 * 432 bytes, 12 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8c2a8 sub_14038f5c0
 *   0x140d8c313 (indirect)
 *   0x140d8c32a sub_14038f5c0
 *   0x140d8c357 sub_140d898a0
 *   0x140d8c370 sub_140d87340
 *   0x140d8c393 (indirect)
 *   0x140d8c3b2 (indirect)
 *   0x140d8c3d9 EOS_Moderation_GenerateKeys (import)
 *   0x140d8c3f2 (indirect)
 *   0x140d8c404 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f2a0 g_141e2f2a0 stored
 * interface:
 *   signature: void sub_140d8c270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8c270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c270_2) == 64, "");

struct s_140d8c270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c270_0) == 208, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f2a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140d8c270 sub_140d8c270 (432 bytes)
// likely: that there is no result (heuristic)
void sub_140d8c270(struct s_140d8c270_0 *a1, uint64_t a2, struct s_140d8c270_2 *a3)
{
    struct class_141e2a168 *v1;
    void *v2, *v4, *v5, *v6;
    struct class_141e2f2a0 *v3;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[56];
    uint64_t local_80;
    uint8_t local_78[56];
    uint64_t local_40;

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
    local_c8 = (uint64_t)a1;
    local_c0 = a2;
    local_d8 = (uint64_t)local_b8;
    local_80 = 0;
    v2 = (void *)a3->f0x38_64;
    if (v2 != NULL) {
        local_80 = VCALL(v2, 0)(v2, local_b8) /* likely */;
    }
    local_40 = 0;
    v3 = (struct class_141e2f2a0 *)sub_14038f5c0(88) /* likely */;
    v3->vt = (void *)&g_141e2f2a0;
    v3->f0x8_64 = local_c8;
    v3->f0x10_64 = local_c0;
    sub_140d898a0((void *)v3 + 24, local_b8);
    local_40 = (uint64_t)v3;
    sub_140d87340(local_78, (void *)v1 + 8);
    v4 = (void *)local_40;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, (void *)v4 != local_78) /* likely */;
    }
    v5 = (void *)local_80;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, (void *)v5 != local_b8) /* likely */;
    }
    EOS_Moderation_GenerateKeys(a1->f0xc8_64, local_e8, v1, sub_140d68e10, 1, a2) /* likely */;
    v6 = (void *)a3->f0x38_64;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, v6 != a3) /* likely */;
        a3->f0x38_64 = 0;
    }
    return;
}
