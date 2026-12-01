/* sub_141864c90 @ 0x141864c90
 * 230 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141864ce4 sub_141753c30
 *   0x141864cfb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141864c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_32 */

struct s_141864c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864c90_32) == 28, "");

struct s_141864c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864c90_33) == 28, "");

struct s_141864c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864c90_34) == 76, "");

struct s_141864c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864c90_35) == 76, "");

// 0x141864c90 sub_141864c90 (230 bytes)
// likely: that there is no result (heuristic)
void sub_141864c90(void *a1, struct class_142080c40 *a2)
{
    uint64_t v1, v5, v7, v10;
    void *v2, *v3, *v4, *v9, *v11, *v14;
    uint32_t v6, v8;
    struct s_141864c90_32 *v12;
    struct s_141864c90_33 *v13;

    v1 = (int32_t)a2->f0x20_32;
    v2 = a1 + v1 * 24;
    v3 = v2 + 40;
    v4 = v2 + 32;
    a2->f0x18_32 = (uint32_t)((*(uint64_u *)v3 - *(uint64_u *)v4) >> 3);
    v5 = *(uint64_u *)v3;
    if (*(uint64_u *)(v2 + 48) <= v5) {
        sub_141753c30(v4, (uint32_t)(((int64_t)(v5 - *(uint64_u *)v4) >> 3 << 1) + 2));
    }
    *(ptr_u *)*(uint64_u *)v3 = a2;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 8;
    if ((uint8_t)a2->vt->vf2__purecall(a2) /* likely */ != 0) {
        v6 = a2->f0x18_32;
        v7 = (uint64_t)a1 + (v1 << 2) + 200;
        v8 = *(uint32_u *)v7;
        if (v6 > v8) {
            v9 = *(ptr_u *)v4;
            v10 = (uint64_t)v8 << 3;
            v11 = v9 + ((uint64_t)v6 << 3);
            v12 = *(ptr_u *)v11;
            v13 = *(ptr_u *)(v9 + v10);
            *(ptr_u *)v11 = v13;
            *(ptr_u *)(v10 + *(uint64_u *)v4) = v12;
            v12->f0x18_32 = v8;
            v13->f0x18_32 = v6;
        }
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    }
    v14 = a1 + 344;
    *(uint32_u *)(a2->f0x8_64 + 72) = *(uint32_u *)v14;
    *(uint32_u *)(a2->f0x10_64 + 72) = *(uint32_u *)v14;
    return;
}
