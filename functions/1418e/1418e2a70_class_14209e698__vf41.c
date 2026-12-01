/* class_14209e698::vf41 @ 0x1418e2a70
 * name: class_14209e698::vf41 (vtable); C name class_14209e698__vf41
 * 197 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e2a99 (indirect)
 *   0x1418e2aaa sub_14182d0c0
 *   0x1418e2aba sub_14181c0b0
 *   0x1418e2b05 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209e698 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x14209e698 vtable_14209e698 [code]
 * interface:
 *   signature: void class_14209e698__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209e698; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_1418e2a70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2a70_1) == 60, "");

struct s_1409c4f50_2; /* likely: accessed elsewhere (types.h) */

struct s_1409c4f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1418e2a70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2a70_32) == 12, "");

// 0x1418e2a70 class_14209e698__vf41 (197 bytes)
// likely: that there is no result (heuristic)
void class_14209e698__vf41(struct class_14209e698 *this, struct s_1418e2a70_1 *a2)
{
    void *v1, *v7;
    struct s_1409c4f50_2 *v2;
    uint32_t v3, v4;
    uint128_t v5, v6;
    struct s_1418e2a70_32 *v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint8_t local_6c[48];
    uint8_t local_3c[52];

    v1 = (void *)this->f0x38_64;
    v2 = (struct s_1409c4f50_2 *)this->vt->vf10__purecall(this, local_6c) /* likely */;
    sub_14181c0b0(sub_14182d0c0(v1, local_3c), &local_a8, v2);
    v3 = local_80;
    v4 = local_88;
    a2->f0x0_32 = local_84;
    a2->f0x8_32 = local_7c;
    v5 = local_a8;
    a2->f0x4_32 = v3;
    v6 = local_98;
    *(uint128_u *)((void *)a2 + 24) = v5;
    *(uint128_u *)((void *)a2 + 40) = v6;
    a2->f0x38_32 = v4;
    v7 = (void *)this->f0x30_64;
    v8 = (struct s_1418e2a70_32 *)VCALL(v7, 45)(v7, local_78, v2) /* likely */;
    a2->f0xc_32 = v8->f0x0_32;
    a2->f0x10_32 = v8->f0x4_32;
    a2->f0x14_32 = v8->f0x8_32;
    return;
}
