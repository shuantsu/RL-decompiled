/* sub_140871ff0 @ 0x140871ff0
 * 425 bytes, 31 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140872064 sub_1406ce680
 *   0x14087210c sub_1402d7bd0
 *   0x14087212e sub_140324c10
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140871ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb8bf0; /* likely: a class, its layout is in types.h */

struct s_140871ff0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140871ff0_32 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871ff0_3) == 268, "");

struct s_140871ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871ff0_0) == 340, "");

struct s_140871ff0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871ff0_2) == 16, "");

struct s_140871ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140871ff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871ff0_32) == 136, "");

// 0x140871ff0 sub_140871ff0 (425 bytes)
// likely: that there is no result (heuristic)
void sub_140871ff0(struct s_140871ff0_0 *a1, struct class_141cb8bf0 *a2, struct s_140871ff0_2 *a3, struct s_140871ff0_3 *a4)
{
    uint64_t v1, v3, v5, v7, v9, v16, v17;
    int32_t v2, v8, v10, v13, v14, v15, v18, v19;
    struct s_140871ff0_3 *v4;
    struct s_140871ff0_32 *v6;
    void *v11;
    int64_t v12;

    if (a2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x150_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x148_64);
        if (v4 == NULL) goto continue_b26;
        v5 = sub_1406ce680();
        if (v5 != 0) {
            v6 = (struct s_140871ff0_32 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b26;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140871ff0_32 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b26;
            }
        }
        if ((void *)v4 == a2) {
            v4 = a4 != NULL ? a4 : v4;
        }
        if ((int32_t)v4->f0x108_32 < 1) goto continue_b26;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v4->f0x100_64 + v7;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 < 1) goto continue_b24;
            v11 = *(ptr_u *)v9;
            v12 = 0;
            while (*(uint64_u *)v11 != (uint64_t)a2) {
                v12 = v12 + 1;
                if (v12 >= v10) goto continue_b24;
                v11 = v11 + 16;
            }
            v13 = a3->f0x8_32;
            v14 = a3->f0xc_32;
            v15 = v13 + 1;
            a3->f0x8_32 = v15;
            if (v15 > v14) {
                v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
                a3->f0xc_32 = v16;
                v17 = a3->f0x0_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a3->f0x0_64 + ((int64_t)v13 << 3)) = v9;
        continue_b24:
            v18 = v8 + 1;
            v7 = v7 + 72;
            v8 = v18;
        } while (v8 < (int32_t)v4->f0x108_32);
    continue_b26:
        v19 = v2 + 1;
        v1 = v3 + 8;
        v2 = v19;
        v3 = v1;
    } while (v2 < (int32_t)a1->f0x150_32);
    return;
}
