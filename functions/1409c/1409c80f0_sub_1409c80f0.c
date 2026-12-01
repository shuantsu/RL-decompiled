/* sub_1409c80f0 @ 0x1409c80f0
 * 294 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8147 (indirect)
 *   0x1409c8176 sub_140324820
 *   0x1409c8186 sub_1402d3ad0
 *   0x1409c818f sub_14032ba40
 *   0x1409c81a1 sub_140324820
 *   0x1409c81b7 sub_140324820
 *   0x1409c81cd sub_140324820
 *   0x1409c81f6 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c80f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c80f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409c80f0_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[68];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c80f0_0) == 196, "");

struct s_1409c80f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c80f0_32) == 12, "");

// 0x1409c80f0 sub_1409c80f0 (294 bytes)
// likely: that there is no result (heuristic)
void sub_1409c80f0(struct s_1409c80f0_0 *a1)
{
    uint64_t v1, v3, v5, v10, v11, v12, v13;
    int32_t v2, v6, v8, v9;
    void *v4, *v7;
    struct s_1409c80f0_32 *v14;
    uint32_t v15;

    if ((int32_t)a1->f0x70_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x68_64 + v1;
            v4 = (void *)(v3 + 16);
            if (*(int32_u *)v4 < 1) goto continue_b7;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + *(uint64_u *)(v3 + 8));
                if (v7 != NULL) {
                    VCALL(v7, 0)(v7, 1) /* likely */;
                }
                v8 = v6 + 1;
                v5 = v5 + 8;
                v6 = v8;
            } while (v6 < *(int32_u *)v4);
        continue_b7:
            v9 = v2 + 1;
            v1 = v1 + 24;
            v2 = v9;
        } while (v2 < (int32_t)a1->f0x70_32);
    }
    a1->f0xc0_32 = 0;
    v10 = a1->f0xb8_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0xb8_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 120);
    sub_14032ba40((void *)a1 + 104);
    a1->f0x60_64 = 0;
    v11 = a1->f0x58_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x48_64 = 0;
    v12 = a1->f0x40_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x40_64 = 0;
    }
    a1->f0x38_64 = 0;
    v13 = a1->f0x30_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x30_64 = 0;
    }
    v14 = (struct s_1409c80f0_32 *)a1->f0x28_64;
    if (v14 != NULL) {
        v15 = v14->f0x8_32;
        v14->f0x8_32 = v15 - 1;
        if (v15 == 1) {
            VCALL(v14, 0)(v14, 1) /* likely */;
        }
    }
    return;
}
