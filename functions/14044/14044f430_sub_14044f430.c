/* sub_14044f430 @ 0x14044f430
 * 314 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044f465 sub_140501720
 *   0x14044f471 sub_140505a50
 *   0x14044f4a9 sub_140506a70
 *   0x14044f4d5 sub_1405017c0
 *   0x14044f4e1 sub_140505ab0
 *   0x14044f4ed sub_1403ada40
 *   0x14044f51b sub_1403b9410
 *   0x14044f533 (indirect)
 *   0x14044f540 sub_1405d54c0
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df0 g_1424f5df0 read|write 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: i64@rax sub_14044f430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14044f430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_14044f430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f430_0) == 616, "");

struct s_14044f430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14044f430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f430_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14044f430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14044f430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f430_33) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x14044f430 sub_14044f430 (314 bytes)
// likely: the result (heuristic)
void *sub_14044f430(struct s_14044f430_0 *a1)
{
    struct s_14044f430_32 *v1, *v6;
    void *v2;
    struct s_14044f430_33 *v3;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v5;

    v1 = (struct s_14044f430_32 *)a1->f0x260_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1424f5df0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f5df0 = sub_140501720(u"Engine");
        sub_140505a50();
        v2 = *(ptr_u *)&g_1424f5df0;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_14044f430_33 *)v1->f0x50_64;
    if (v3 != NULL) {
        while (v3 != v2) {
            v3 = (struct s_14044f430_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b9;
        }
    L_b8:
        if ((uint32_t)sub_140506a70(v1) != 0) {
            return (void *)v1;
        }
    }
L_b9:
    v4 = *(ptr_u *)&g_1424f5df8;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v4 = *(ptr_u *)&g_1424f5df8;
    }
    v5 = (struct s_1403b9410_1 *)sub_1403ada40();
    v6 = (struct s_14044f430_32 *)sub_1403b9410(v4, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v6, 127)(v6, v1) /* likely */;
    a1->f0x260_64 = (uint64_t)v6;
    sub_1405d54c0(a1);
    return (void *)v6;
}
