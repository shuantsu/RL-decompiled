/* sub_14159d9c0 @ 0x14159d9c0
 * 271 bytes, 21 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159d9df (indirect)
 *   0x14159da11 sub_14165d0e0
 *   0x14159da2e (indirect)
 *   0x14159da48 sub_14135f720
 *   0x14159dab9 sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159d9c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159d9c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14159d9c0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_14159d9c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d9c0_0) == 120, "");

struct s_14159d9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159d9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d9c0_32) == 136, "");

struct s_14159d9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d9c0_33) == 744, "");

struct s_14159d9c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* struct s_14159d9c0_35 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d9c0_34) == 80, "");

struct s_14159d9c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d9c0_35) == 12, "");

struct s_14159d9c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d9c0_36) == 36, "");

// 0x14159d9c0 sub_14159d9c0 (271 bytes)
// likely: that there is no result (heuristic)
void sub_14159d9c0(struct s_14159d9c0_0 *a1, void *a2)
{
    struct s_14159d9c0_33 *v1;
    void *v2;
    struct s_14159d9c0_34 *v3, *v6;
    struct s_14159d9c0_35 *v4, *v5;
    struct s_14159d9c0_36 *v7;
    uint32_t v8;

    if (a1->f0x60_64 == 0) {
        VCALL(a1, 20)(a1) /* likely */;
    }
    if (a1->f0x70_64 == 0) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 128);
        if ((uint8_t)sub_14165d0e0(v1, (void *)a1 + 112, v1->f0x2e0_64, 0, 0) /* likely */ != 0) {
            v2 = (void *)a1->f0x60_64;
            v3 = (struct s_14159d9c0_34 *)a1->f0x70_64;
            v4 = (struct s_14159d9c0_35 *)VCALL(v2, 84)(v2) /* likely */;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            v5 = (struct s_14159d9c0_35 *)v3->f0x40_64;
            if (v5 != NULL) {
                sub_14135f720(v5);
            }
            v3->f0x40_64 = (uint64_t)v4;
            *(uint64_u *)(a1->f0x70_64 + 72) = a1->f0x60_64;
        }
    }
    if ((void *)&a1->f0x70_64 == a2) {
        return;
    }
    v6 = (struct s_14159d9c0_34 *)a1->f0x70_64;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    v7 = *(ptr_u *)a2;
    if (v7 == NULL) {
        *(uint64_u *)a2 = a1->f0x70_64;
        return;
    }
    if (((uint8_t)(uint64_t)v7 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v7 - 1;
        *(uint64_u *)a2 = a1->f0x70_64;
        return;
    }
    v8 = v7->f0x20_32;
    if ((v8 & 0x3fffff) != 0) {
        v7->f0x20_32 = v8 - 1;
        sub_141543270(v7);
    }
    *(uint64_u *)a2 = a1->f0x70_64;
    return;
}
