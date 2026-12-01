/* sub_1405af430 @ 0x1405af430
 * 215 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405af491 sub_14053af80
 *   0x1405af49d sub_14053e2c0
 *   0x1405af4d3 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: i32@rax sub_1405af430(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405af430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405af430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af430_0) == 140, "");

struct s_1405af430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405af430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af430_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405af430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405af430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af430_33) == 136, "");

// 0x1405af430 sub_1405af430 (215 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1405af430(struct s_1405af430_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v7;
    struct s_1405af430_32 *v4;
    void *v5;
    struct s_1405af430_33 *v6;

    if ((int32_t)a1->f0x88_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x80_64);
        if (v4 == NULL) goto continue_b11;
        if (*(uint64_u *)&g_1424f66d0 == 0) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
        }
        v5 = *(ptr_u *)&g_1424f66d0;
        if (v5 != NULL) {
            v6 = (struct s_1405af430_33 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b11;
            while (v6 != v5) {
                v6 = (struct s_1405af430_33 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b11;
            }
        }
        v2 = v2 + (uint32_t)VCALL(v4, 140)(v4, a2) /* likely */;
    continue_b11:
        v7 = v3 + 1;
        v1 = v1 + 8;
        v3 = v7;
    } while (v3 < (int32_t)a1->f0x88_32);
    return v2;
}
