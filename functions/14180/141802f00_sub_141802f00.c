/* sub_141802f00 @ 0x141802f00
 * 403 bytes, 31 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141802f5f sub_14187dc80
 *   0x141802f73 sub_1418055a0
 *   0x141802fa6 sub_1418053e0
 *   0x141802ff1 sub_1418055a0
 *   0x14180303b sub_1418055a0
 *   0x141803070 sub_1418053e0
 * structure: 19 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141802f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141802f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802f00_1) == 104, "");

struct s_141802f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802f00_32) == 136, "");

struct class_142080de8; /* likely: a class, its layout is in types.h */

struct s_141802f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802f00_33) == 36, "");

struct s_141802f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141802f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802f00_34) == 16, "");

struct s_141802f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802f00_35) == 16, "");

// 0x141802f00 sub_141802f00 (403 bytes)
// likely: that there is no result (heuristic)
void sub_141802f00(struct s_1418053e0_0 *a1, struct s_141802f00_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint32_t v1, v15;
    uint64_t v2, v7, v9, v12;
    void *v3, *v6, *v10, *v11, *v13;
    struct s_141802f00_33 *v4;
    int32_t v5;
    struct s_141802f00_34 *v8;
    int64_t v14;
    struct s_141802f00_32 *v16;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = a2->f0x28_64 - 8;
        v3 = (void *)a2->f0x30_64;
        for (;;) {
            v3 = v3 - 8;
            if ((uint64_t)v3 == v2) break;
            v4 = *(ptr_u *)v3;
            v5 = v4->f0x20_32;
            if (v5 < 0) continue;
            if (v5 >= 3) {
                if (v5 < 4) continue;
                if (v5 >= 6 && v5 != 6) continue;
            }
            sub_1418055a0(a1, (void *)v4 - 16);
            r9 = __clobbered_r9;
        }
        v6 = (void *)(a2->f0x18_64 - 8);
        v7 = a2->f0x10_64 - 8;
        if ((uint64_t)v6 == v7) {
            return;
        }
        do {
            v8 = *(ptr_u *)v6;
            if (*(uint32_u *)(v8->f0x8_64 + 12) == 2) {
                sub_1418053e0(a1, v8, __noarg, r9) /* likely */;
                r9 = __clobbered_r9;
            }
            v6 = v6 - 8;
        } while ((uint64_t)v6 != v7);
    } else if (v1 == 1) {
        v9 = a2->f0x28_64 - 8;
        v10 = (void *)(a2->f0x30_64 - 8);
        while ((uint64_t)v10 != v9) {
            v11 = *(ptr_u *)v10;
            sub_1418055a0(a1, v11 == NULL ? 0 : (uint64_t)v11 - 16);
            v10 = v10 - 8;
        }
    } else if (v1 == 2) {
        v12 = a2->f0x10_64 - 8;
        v13 = (void *)(a2->f0x18_64 - 8);
        while ((uint64_t)v13 != v12) {
            sub_1418053e0(a1, *(uint64_u *)v13, __noarg, r9) /* likely */;
            v13 = v13 - 8;
            r9 = __clobbered_r9;
        }
    } else {
        if (v1 != 3) {
            return;
        }
        v14 = a2->f0x60_64 - a2->f0x58_64;
        if ((uint32_t)((uint64_t)v14 >> 3) == 0) {
            return;
        }
        v15 = v14 >> 3;
        do {
            v16 = *(ptr_u *)a2->f0x58_64;
            sub_14187dc80(v16, a2->f0x48_32);
            if (v16->f0x84_32 == 0) {
                sub_1418055a0(a1, v16);
            }
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return;
}
