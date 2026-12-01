/* sub_14049a270 @ 0x14049a270
 * 345 bytes, 1 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049a2a9 sub_1404934e0
 *   0x14049a2c5 sub_140945b90
 *   0x14049a328 sub_140945b90
 *   0x14049a380 sub_140942d60
 *   0x14049a3a3 sub_14094e110
 *   0x14049a3b3 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce7cd8 slot 4, class_141ce7e28 slot 4
 * vtable slots:
 *   slot 4 of 0x141ce7cd8 vtable_141ce7cd8 [code]
 *   slot 4 of 0x141ce7e28 vtable_141ce7e28 [code]
 * interface:
 *   signature: void sub_14049a270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140945b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14049a270_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049a270_32) == 16, "");

struct s_14049a270_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049a270_33) == 16, "");

struct s_140942d60_0; /* likely: accessed elsewhere (types.h) */

// 0x14049a270 sub_14049a270 (345 bytes)
// likely: that there is no result (heuristic)
void sub_14049a270(struct s_140945b90_0 *a1)
{
    struct s_14049a270_32 *v1;
    uint64_t v2, v4;
    struct s_14049a270_33 *v3;
    uint8_t local_138[16];
    uint8_t local_128[256];
    uint32_t local_28;

    local_28 = 0;
    sub_1404934e0(a1, (void *)a1 + 848, local_128);
    v1 = (struct s_14049a270_32 *)sub_140945b90(a1, local_138, (void *)a1 + 1016, 2, 6);
    v2 = (uint64_t)local_128 + ((uint64_t)local_28 << 4);
    *(uint8_t *)v2 = v1->f0x0_8;
    *(uint8_t *)(v2 + 1) = v1->f0x1_8;
    *(uint8_t *)(v2 + 2) = v1->f0x2_8;
    *(uint8_t *)(v2 + 3) = v1->f0x3_8;
    *(uint8_t *)(v2 + 4) = v1->f0x4_8;
    *(uint32_u *)(v2 + 8) = v1->f0x8_32;
    *(uint32_u *)(v2 + 12) = v1->f0xc_32;
    local_28 = local_28 + 1;
    v3 = (struct s_14049a270_33 *)sub_140945b90(a1, local_138, (void *)a1 + 1032, 2, 7);
    v4 = (uint64_t)local_128 + ((uint64_t)local_28 << 4);
    *(uint8_t *)v4 = v3->f0x0_8;
    *(uint8_t *)(v4 + 1) = v3->f0x1_8;
    *(uint8_t *)(v4 + 2) = v3->f0x2_8;
    *(uint8_t *)(v4 + 3) = v3->f0x3_8;
    *(uint8_t *)(v4 + 4) = v3->f0x4_8;
    *(uint32_u *)(v4 + 8) = v3->f0x8_32;
    *(uint32_u *)(v4 + 12) = v3->f0xc_32;
    local_28 = local_28 + 1;
    sub_14094e110(a1, local_128, sub_140942d60(local_138), 0, 0, 1);
    return;
}
