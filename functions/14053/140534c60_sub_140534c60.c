/* sub_140534c60 @ 0x140534c60
 * 192 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140534cb6 sub_1402d86e0
 *   0x140534cf6 (indirect)
 *   0x140534d0b sub_1402d86e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140534c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140534c60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534c60_0) == 36, "");

struct s_140534c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534c60_1) == 764, "");

struct s_140534c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534c60_32) == 28, "");

struct s_140534c60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534c60_33) == 24, "");

// 0x140534c60 sub_140534c60 (192 bytes)
// likely: that there is no result (heuristic)
void sub_140534c60(struct s_140534c60_0 *a1, struct s_140534c60_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_140534c60_33 *v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    if (a1->f0x0_32 == 0) {
        return;
    }
    if ((int32_t)a1->f0x20_32 < 1) {
        return;
    }
    local_38 = (uint64_t)a2 + 720;
    local_30 = 0;
    local_28 = (uint64_t)a2 + 736;
    local_2c = 1;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a2->f0x2f8_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v1 = *(uint32_u *)local_1c;
    }
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_28 + 24)) break;
        v2 = v1;
        v3 = *(ptr_u *)(*(uint64_u *)local_38 + (v2 << 3));
        if ((v3->f0x10_64 & 0x200000000) == 0) {
            VCALL(v3, 93)(v3, v2) /* likely */;
        }
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v1 = *(uint32_u *)local_1c;
    }
    return;
}
