/* sub_140da4fe0 @ 0x140da4fe0
 * 233 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da506c sub_140893f50
 *   0x140da5093 (indirect)
 * tail calls:
 *   sub_140da8ed0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da4fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da4fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64; /* struct s_140da4fe0_33 * */
    uint8_t _pad_0x270[8];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4fe0_0) == 633, "");

struct s_140da4fe0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4fe0_1) == 12, "");

struct s_140da4fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4fe0_32) == 1888, "");

struct s_140da4fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4fe0_33) == 152, "");

// 0x140da4fe0 sub_140da4fe0 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140da4fe0(struct s_140da4fe0_0 *a1, struct s_140da4fe0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    struct s_140da4fe0_32 *v5;
    struct s_140da4fe0_33 *v6;
    void *v7, *v8;
    uint8_t local_28[8];
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0x278_8;
    if (v1 == 0) {
        *(uint32_u *)local_28 = a1->f0x90_32;
        v2 = a2->f0x8_32;
        v3 = a2->f0x4_32;
    } else if (v1 == 1) {
        v3 = a1->f0x94_32;
        *(uint32_u *)local_28 = a2->f0x0_32;
        v2 = a2->f0x8_32;
    } else {
        if (v1 != 2) goto L_b8;
        *(uint32_u *)local_28 = a2->f0x0_32;
        v2 = a1->f0x98_32;
        v3 = a2->f0x4_32;
    }
    *(uint32_u *)&local_28[4] = v3;
    local_20 = v2;
L_b8:
    v4 = local_20;
    local_18 = *(uint64_u *)local_28;
    local_10 = v4;
    sub_140893f50(a1, &local_18);
    v5 = *(ptr_u *)&g_1424fb810;
    v6 = (struct s_140da4fe0_33 *)a1->f0x268_64;
    if (v5 != NULL) {
        v7 = (void *)v5->f0x758_64;
        if (v7 != NULL) {
            if (VCALL(v7, 86)(v7) /* likely */ != 0) {
                v8 = (void *)v6->f0x90_64;
                sub_140da8ed0(__noarg, v6, v8 + 144, v8 + 156); return;
            }
        }
    }
    return;
}
