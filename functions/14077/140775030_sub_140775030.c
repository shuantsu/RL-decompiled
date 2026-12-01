/* sub_140775030 @ 0x140775030
 * 323 bytes, 21 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140775089 sub_140324820
 *   0x1407750ad (indirect)
 *   0x1407750be sub_140324820
 *   0x1407750d4 sub_140324820
 *   0x1407750e5 sub_1417096b8
 *   0x140775113 memmove (import)
 *   0x140775128 sub_1402d7bd0
 *   0x14077514e sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140775030(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14075f2d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140775030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775030_0) == 16, "");

struct s_140775030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_140775030_33 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775030_32) == 72, "");

struct s_140775030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775030_33) == 32, "");

// 0x140775030 sub_140775030 (323 bytes)
// likely: that there is no result (heuristic)
void sub_140775030(struct s_140775030_0 *a1, int32_t a2, uint64_t a3)
{
    int64_t v1, v3;
    int32_t v2;
    struct s_140775030_32 *v4;
    uint64_t v5, v8, v9, v11, v12, v13;
    struct s_140775030_33 *v6;
    uint32_t v7, v10;

    v1 = a2;
    v2 = v1 + a3;
    if (a2 < v2) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b13;
            v4->f0x40_64 = 0;
            v5 = v4->f0x38_64;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                v4->f0x38_64 = 0;
            }
            v6 = (struct s_140775030_33 *)v4->f0x30_64;
            if (v6 != NULL) {
                v7 = v6->f0x1c_32;
                v6->f0x1c_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 10)(v6) /* likely */;
                }
            }
            v4->f0x28_64 = 0;
            v8 = v4->f0x20_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                v4->f0x20_64 = 0;
            }
            v4->f0x18_64 = 0;
            v9 = v4->f0x10_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                v4->f0x10_64 = 0;
            }
            sub_14038f780();
        continue_b13:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v10 = a1->f0x8_32 - a2;
    if (v10 != (uint32_t)a3) {
        v11 = a1->f0x0_64;
        memmove(v11 + (v1 << 3), v11 + ((int64_t)v2 << 3), (int64_t)(int32_t)(v10 - (uint32_t)a3) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v12 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v12 != a1->f0xc_32) {
        a1->f0xc_32 = v12;
        v13 = a1->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    return;
}
