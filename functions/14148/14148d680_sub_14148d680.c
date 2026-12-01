/* sub_14148d680 @ 0x14148d680
 * 504 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148d6bd (indirect)
 *   0x14148d6cc sub_141477e80
 *   0x14148d70e sub_141479ae0
 *   0x14148d7d2 sub_141478570
 *   0x14148d7fe sub_141476f70
 *   0x14148d815 (indirect)
 *   0x14148d824 sub_14148ead0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148d680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148d680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14148d680_32 * */
    uint8_t _pad_0x30[128];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[88];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[4];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[1];
    uint8_t f0x149_8;
    uint8_t f0x14a_8;
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d680_0) == 332, "");

struct s_14148d680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d680_1) == 80, "");

struct s_14148d680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d680_32) == 49, "");

// 0x14148d680 sub_14148d680 (504 bytes)
// likely: that there is no result (heuristic)
void sub_14148d680(struct s_14148d680_0 *a1, struct s_14148d680_1 *a2)
{
    struct s_14148d680_32 *v1, *v14;
    void *v2, *v3, *v16;
    uint8_t v4, v11;
    uint16_t v5, v6, v7, v8, v9, v10, v12, v13;
    uint32_t v15, v17, v18, v19;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_14148d680_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 == 0) {
            v2 = (void *)a1->f0xd8_64;
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (void *)VCALL(v2, 7)(v2) /* likely */;
            }
            sub_141477e80(a1->f0x28_64, v3);
            *(uint8_t *)(a1->f0x28_64 + 48) = 1;
        }
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0x100000;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    local_20 = 0x100000;
    local_18 = 0;
    local_10 = 0;
    sub_141479ae0(&local_48, (void *)a1 + 224);
    v4 = a1->f0x149_8;
    v5 = *(uint16_u *)&local_40[4];
    v6 = *(uint16_u *)&local_28[4];
    if ((v4 & 0x40) == 0) {
        v7 = v5;
        v8 = v6;
    } else {
        v9 = v6 | 1;
        *(uint16_u *)&local_28[4] = v9;
        v7 = v5 | 1;
        v8 = v9;
    }
    if (v4 >= 128) {
        *(uint16_u *)&local_28[4] = v8 | 2;
        v7 = v7 | 2;
    }
    if ((a1->f0x14b_8 & 0x20) == 0) {
        v10 = 0xfeff;
    } else {
        v7 = (v7 | 0x101) & 0xfffd;
        v10 = 0xfffb;
    }
    v11 = a1->f0x14a_8;
    v12 = v7 & v10;
    v13 = (v11 & 1) != 0 ? v12 | 8 : v12 & 0xfff7;
    v14 = (struct s_14148d680_32 *)a1->f0x28_64;
    *(uint16_u *)&local_40[4] = ((uint16_t)f32_to_i64_trunc(a1->f0x144_f32) << 12) | (((v11 & 2) != 0 ? v13 | 0x10 : v13 & 0xffef) & 0xfff);
    sub_141478570((void *)a1 + 80, a2, v14, &local_48);
    v15 = a1->f0x138_32;
    if ((uint8_t)(v15 >> 24) != 0 || (uint8_t)(a1->f0x13c_32 >> 24) != 0) {
        sub_141476f70(a2, a1->f0x13c_32, v15);
    }
    v16 = (void *)a1->f0xd8_64;
    if (v16 != NULL) {
        VCALL(v16, 1)(v16, a2) /* likely */;
    }
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    v17 = a1->f0xbc_32;
    v18 = a1->f0xb8_32;
    v19 = a1->f0xb0_32;
    a2->f0x44_32 = a1->f0xb4_32;
    a2->f0x48_32 = v18;
    a2->f0x4c_32 = v17;
    a2->f0x40_32 = v19;
    return;
}
