/* sub_140874a50 @ 0x140874a50
 * 359 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874aa9 sub_1402d7bd0
 *   0x140874ad9 sub_140324c10
 *   0x140874afc (indirect)
 *   0x140874b37 sub_14053b0c0
 *   0x140874b43 sub_14053e3c0
 *   0x140874b55 sub_1403ada40
 *   0x140874b86 sub_1403b9410
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140874a50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140874a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140874a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874a50_0) == 712, "");

struct s_140874a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874a50_32) == 72, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140874a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874a50_33) == 404, "");

// 0x140874a50 sub_140874a50 (359 bytes)
// likely: the result (heuristic)
void *sub_140874a50(struct s_140874a50_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v4;
    struct s_140874a50_32 *v3;
    uint64_t v5, v6;
    struct s_1403b9410_0 *v7;

    if ((int32_t)a1->f0x2c0_32 >= 1) {
        do {
            v1 = a1->f0x2c0_32;
            v2 = v1 - 1;
            v3 = *(ptr_u *)(a1->f0x2b8_64 + ((int64_t)v1 << 3) - 8);
            v4 = a1->f0x2c4_32;
            a1->f0x2c0_32 = v2;
            v5 = sub_1402d7bd0(v2, v4, 8);
            if ((uint32_t)v5 != a1->f0x2c4_32) {
                a1->f0x2c4_32 = v5;
                v6 = a1->f0x2b8_64;
                if (v6 != 0 || (int32_t)v5 >= 1) {
                    a1->f0x2b8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
                }
            }
            if (v3 == NULL || v3->f0x40_64 != (uint64_t)a1 || (v3->f0x10_64 & 0x200000000) != 0) continue;
            if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
                return (void *)v3;
            }
        } while ((int32_t)a1->f0x2c0_32 > 0);
    }
    if (a2 != 1) {
        return NULL;
    }
    v7 = *(ptr_u *)&g_1424f66a0;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v7 = *(ptr_u *)&g_1424f66a0;
    }
    if ((uint64_t)a1 == 0xffffffffffffffff) {
        a1 = (struct s_140874a50_0 *)sub_1403ada40();
    }
    v3 = (struct s_140874a50_32 *)sub_1403b9410(v7, a1, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint32_u *)((void *)v3 + 396) = *(uint32_u *)((void *)v3 + 396) & 0xffff3fff;
    *(uint32_u *)((void *)v3 + 400) = *(uint32_u *)((void *)v3 + 400) & 0xfffffe8b;
    return (void *)v3;
}
