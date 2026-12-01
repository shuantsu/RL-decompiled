/* sub_140777e90 @ 0x140777e90
 * 449 bytes, 26 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140777f25 sub_140324820
 *   0x140777f4d (indirect)
 *   0x140777f60 sub_140324820
 *   0x140777f7c sub_140324820
 *   0x140777f91 sub_1417096b8
 *   0x140777fc8 memmove (import)
 *   0x140777fe5 sub_1402d7bd0
 *   0x140778015 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140777e90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140777e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777e90_0) == 648, "");

struct s_140777e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777e90_32) == 28, "");

struct s_140777e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_140777e90_34 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777e90_33) == 72, "");

struct s_140777e90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777e90_34) == 32, "");

// 0x140777e90 sub_140777e90 (449 bytes)
// likely: that there is no result (heuristic)
void sub_140777e90(struct s_140777e90_0 *a1)
{
    int32_t v1, v11, v15;
    int64_t v2, v3, v4;
    struct s_140777e90_33 *v5;
    uint64_t v6, v9, v10, v12, v13, v14;
    struct s_140777e90_34 *v7;
    uint32_t v8;

    if ((int32_t)a1->f0x280_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        if (*(uint32_u *)(*(uint64_u *)(a1->f0x278_64 + (v2 << 3)) + 24) != 0) goto continue_b24;
        v3 = v1 + 1;
        v4 = v2;
        while (v4 < v3) {
            v5 = *(ptr_u *)(a1->f0x278_64 + (v4 << 3));
            if (v5 == NULL) goto continue_b16;
            v5->f0x40_64 = 0;
            v6 = v5->f0x38_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                v5->f0x38_64 = 0;
            }
            v7 = (struct s_140777e90_34 *)v5->f0x30_64;
            if (v7 != NULL) {
                v8 = v7->f0x1c_32;
                v7->f0x1c_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v7, 10)(v7) /* likely */;
                }
            }
            v5->f0x28_64 = 0;
            v9 = v5->f0x20_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                v5->f0x20_64 = 0;
            }
            v5->f0x18_64 = 0;
            v10 = v5->f0x10_64;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                v5->f0x10_64 = 0;
            }
            sub_14038f780();
        continue_b16:
            v4 = v4 + 1;
        }
        v11 = a1->f0x280_32 + ~v1;
        if (v11 != 0) {
            v12 = a1->f0x278_64;
            memmove(v12 + ((int64_t)v1 << 3), v12 + (v3 << 3), (int64_t)v11 << 3) /* likely */;
        }
        a1->f0x280_32 = a1->f0x280_32 - 1;
        v13 = sub_1402d7bd0(a1->f0x280_32, a1->f0x284_32, 8);
        if ((uint32_t)v13 != a1->f0x284_32) {
            a1->f0x284_32 = v13;
            v14 = a1->f0x278_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0x278_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        v1 = v1 - 1;
        v2 = v2 - 1;
    continue_b24:
        v15 = v1 + 1;
        v1 = v15;
        v2 = v2 + 1;
    } while (v1 < (int32_t)a1->f0x280_32);
    return;
}
