/* sub_14159e3d0 @ 0x14159e3d0
 * 158 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159e3e5 (indirect)
 *   0x14159e45c sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159e3d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159e3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e3d0_0) == 104, "");

struct s_14159e3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e3d0_32) == 110, "");

struct s_14159e3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159e3d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e3d0_33) == 48, "");

struct s_14159e3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e3d0_34) == 124, "");

struct s_14159e3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e3d0_35) == 36, "");

// 0x14159e3d0 sub_14159e3d0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_14159e3d0(struct s_14159e3d0_0 *a1, void *a2)
{
    void *v1, *v3;
    struct s_14159e3d0_32 *v2;
    struct s_14159e3d0_33 *v4;
    struct s_14159e3d0_35 *v5;
    uint32_t v6;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (struct s_14159e3d0_32 *)VCALL(v1, 124)(v1) /* likely */;
        if (v2 != NULL) {
            v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
            v4 = *(ptr_u *)(v3 + 16);
            if (v4 == NULL) {
                v4 = *(ptr_u *)(v3 + 8);
            }
            if (((uint8_t)(uint64_t)v4 & 1) != 0) {
                v4 = (void *)v4 - 1;
            }
            if (v4 != NULL) {
                if (*(uint32_u *)(v4->f0x28_64 + 120) - 25 <= 1) {
                    sub_14157ac90(a2, v4); return;
                }
            }
        }
    }
    v5 = *(ptr_u *)a2;
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v5 - 1;
        *(uint64_u *)a2 = 0;
        return;
    }
    v6 = v5->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v5->f0x20_32 = v6 - 1;
        sub_141543270(v5);
    }
    *(uint64_u *)a2 = 0;
    return;
}
