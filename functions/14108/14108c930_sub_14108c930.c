/* sub_14108c930 @ 0x14108c930
 * 282 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108c9bf sub_1410928d0
 *   0x14108c9d8 sub_140fe2e50
 *   0x14108c9e3 (indirect)
 *   0x14108c9f9 (indirect)
 *   0x14108ca11 (indirect)
 *   0x14108ca1a (indirect)
 *   0x14108ca23 sub_141006900
 *   0x14108ca2b class_141f21eb0::class_141f21eb0 (2)
 *   0x14108ca35 void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x142519b60 g_142519b60 read|write 8
 *   0x142519b68 g_142519b68 read|write 8
 *   0x142519b70 g_142519b70 arg
 * interface:
 *   signature: void sub_14108c930(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108c930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint64_t f0x68_64; /* struct s_14108c930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c930_0) == 112, "");

struct s_14108c930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14108c930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c930_32) == 128, "");

struct s_14108c930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c930_33) == 48, "");

struct s_140fe2e50_0; /* likely: accessed elsewhere (types.h) */

struct s_141006900_0; /* likely: accessed elsewhere (types.h) */

// 0x14108c930 sub_14108c930 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14108c930(struct s_14108c930_0 *a1)
{
    struct s_14108c930_32 *v1, *v2, *v3, *v4;
    uint64_t v5, v8;
    struct s_14108c930_33 *v6;
    uint32_t v7;
    void *v9;

    v1 = *(ptr_u *)&g_142519b68;
    if (v1 != NULL) {
        v2 = v1;
        v3 = NULL;
        while ((void *)v2 != a1) {
            v4 = (struct s_14108c930_32 *)v2->f0x78_64;
            if (v4 == NULL) goto L_b9;
            v3 = v2;
            v2 = v4;
        }
        v5 = v2->f0x78_64;
        if (v2 != v1) {
            v3->f0x78_64 = v5;
        } else {
            *(uint64_u *)&g_142519b68 = v5;
        }
        if ((uint64_t)v2 == *(uint64_u *)&g_142519b60) {
            *(ptr_u *)&g_142519b60 = v3;
        }
    }
L_b9:
    v6 = (struct s_14108c930_33 *)a1->f0x68_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x2c_32;
    if (v7 != 0) {
        if ((a1->f0x20_32 & 0x200000) == 0) {
            v8 = v7;
        } else {
            sub_1410928d0(&g_142519b70, v7);
            v8 = v6->f0x2c_32;
        }
        sub_140fe2e50(*(uint64_u *)&g_142517c18, v8, a1 == NULL ? 0 : (uint64_t)a1 + 24);
        if (VCALL(a1, 23)(a1) /* likely */ != 0) {
            v9 = (void *)VCALL(a1, 23)(a1) /* likely */;
            VCALL(v9, 36)(v9, 1) /* likely */;
            sub_141006900(VCALL(a1, 23)(a1) /* likely */);
        }
    }
    class_141f21eb0__ctor_2((struct class_141f21eb0 *)v6) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    return;
}
