/* sub_1407f03e0 @ 0x1407f03e0
 * 329 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f0402 sub_1407dc660
 *   0x1407f0430 sub_1407dba00
 *   0x1407f0442 sub_1407f80d0
 *   0x1407f0460 sub_1407dc250
 *   0x1407f04c5 sub_1407ec0e0
 *   0x1407f04e2 (indirect)
 *   0x1407f04f1 sub_1407c1090
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c9fe68 u"Simplifying mesh"
 * globals:
 *   0x1422dbfd8 g_1422dbfd8 read 4
 *   0x1422dbfdc g_1422dbfdc read 4
 *   0x1422dbfe0 g_1422dbfe0 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe0d0 g_1424fe0d0 read 4
 *   0x1424fe0d8 g_1424fe0d8 read 4
 *   0x1424fe73c g_1424fe73c read 4
 * interface:
 *   signature: i32@rax sub_1407f03e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f03e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1407f03e0_32 * */
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f03e0_0) == 220, "");

struct s_1407f03e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f03e0_33 * */
    uint64_t f0x8_64; /* struct s_1407f03e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f03e0_32) == 16, "");

struct s_1407f03e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f03e0_33) == 28, "");

// 0x1407f03e0 sub_1407f03e0 (329 bytes)
// likely: the result (heuristic)
int32_t sub_1407f03e0(struct s_1407f03e0_0 *a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v3, v5;
    struct s_1407f03e0_32 *v4;
    int32_t v6, v7;
    uint64_t v8;
    struct s_1407f03e0_33 *v9;
    void *v10;
    uint32_t local_28;
    uint64_t local_24;

    v1 = a2 != 0;
    if (v1 || *(uint32_u *)&g_1422dbfe0 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1407dc660(a1);
    }
    if (*(uint32_u *)&g_1422dbfd8 != 0) {
        local_28 = 0x3f800000;
        local_24 = 0x3f800000;
        v2 = v2 + (uint32_t)sub_1407dba00(a1, &local_28, 1);
    }
    if (*(uint32_u *)&g_1424fe0d0 != 0) {
        v2 = v2 + (uint32_t)sub_1407f80d0(a1);
    }
    if (*(uint32_u *)&g_1422dbfdc == 0 || v1) {
        return v2;
    }
    v3 = v2 + (uint32_t)sub_1407dc250(a1);
    if (*(uint32_u *)&g_1424fe0d8 != 0) {
        return v3;
    }
    v4 = (struct s_1407f03e0_32 *)a1->f0xc8_64;
    v5 = a1->f0xd8_32;
    if (v4 != NULL) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)&g_1424fe73c;
            v8 = (uint32_t)(v6 + 1);
            if (v6 >= v7 && v7 > 0) break;
            v9 = (struct s_1407f03e0_33 *)v4->f0x0_64;
            v4 = (struct s_1407f03e0_32 *)v4->f0x8_64;
            if ((int32_t)v9->f0x18_32 > 2) {
                v10 = *(ptr_u *)&g_1423b8e70;
                VCALL(v10, 8)(v10, v8, v5, u"Simplifying mesh") /* likely */;
                sub_1407c1090(a1, v9, 0xffffffff);
            } else {
                sub_1407ec0e0(a1, v9);
            }
            v6 = v8;
        } while (v4 != NULL);
    }
    return v3;
}
