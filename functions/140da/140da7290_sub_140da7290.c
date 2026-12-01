/* sub_140da7290 @ 0x140da7290
 * 370 bytes, 30 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7305 sub_140da69a0
 *   0x140da737f (indirect)
 *   0x140da73c2 sub_140da77a0
 * tail calls:
 *   sub_140396550
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e326a0 u"UAkDevice::StopSound - SourceActor is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da7290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140da7290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7290_0) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da7290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140da7290_33 * */
    uint8_t _pad_0x58[96];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7290_32) == 300, "");

struct s_140da7290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da7290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7290_33) == 136, "");

struct s_140da7290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7290_34) == 1888, "");

// 0x140da7290 sub_140da7290 (370 bytes)
// likely: that there is no result (heuristic)
void sub_140da7290(struct s_140da7290_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v12;
    int32_t v2, v6, v11, v14, v15;
    struct s_140da7290_32 *v3;
    struct s_140da7290_33 *v5;
    void *v7, *v10;
    int64_t v8;
    struct s_140da7290_34 *v9;
    uint32_t v13;

    if (a1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::StopSound - SourceActor is NULL") /* likely */; return;
    }
    if (a2 == 0) {
        return;
    }
    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x70_64);
        if (v3 == NULL) goto continue_b26;
        v4 = sub_140da69a0();
        if (v4 != 0) {
            v5 = (struct s_140da7290_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b26;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140da7290_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b26;
            }
        }
        v6 = v3->f0x128_32;
        if (v6 < 1) goto continue_b26;
        v7 = (void *)v3->f0x120_64;
        v8 = 0;
        while (*(uint64_u *)v7 != a2) {
            v8 = v8 + 1;
            if (v8 >= v6) goto continue_b26;
            v7 = v7 + 16;
        }
        v9 = *(ptr_u *)&g_1424fb810;
        if (v9 == NULL) goto continue_b26;
        v10 = (void *)v9->f0x758_64;
        if (v10 == NULL) goto continue_b26;
        if (VCALL(v10, 86)(v10, (int64_t)v6) /* likely */ == 0 || (v3->f0xb8_8 & 2) == 0) goto continue_b26;
        v11 = v3->f0x128_32 - 1;
        if (v11 < 0) goto continue_b26;
        v12 = (int64_t)v11 << 4;
        v13 = v11;
        do {
            if (*(uint64_u *)(v12 + v3->f0x120_64) == a2) {
                sub_140da77a0(v3, v13);
            }
            v14 = v13 - 1;
            v12 = v12 - 16;
            v13 = v14;
        } while ((int32_t)v13 > -1);
    continue_b26:
        v15 = v2 + 1;
        v1 = v1 + 8;
        v2 = v15;
    } while (v2 < (int32_t)a1->f0x78_32);
    return;
}
