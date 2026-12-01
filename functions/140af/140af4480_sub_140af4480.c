/* sub_140af4480 @ 0x140af4480
 * 442 bytes, 22 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af44b4 sub_14096d970
 *   0x140af44c0 sub_14096d940
 *   0x140af44d0 sub_140af81d0
 *   0x140af44db sub_140b0e1e0
 *   0x140af44f1 free (import)
 *   0x140af4501 sub_140afdb40
 *   0x140af4511 (indirect)
 *   0x140af4527 free (import)
 *   0x140af4588 sub_1402d7bd0
 *   0x140af45b0 sub_140324c10
 *   0x140af45da (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140af4480(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1a50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140af4480_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4480_2) == 32, "");

struct s_140af4480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14096d940_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* struct s_140af4480_32 * */
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4480_0) == 184, "");

struct s_14096d940_0; /* likely: accessed elsewhere (types.h) */

struct s_140af4480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4480_32) == 141, "");

// 0x140af4480 sub_140af4480 (442 bytes)
// likely: the result (heuristic)
int32_t sub_140af4480(struct s_140af4480_0 *a1, uint64_t a2, struct s_140af4480_2 *a3)
{
    void *v1, *v6, *v15;
    uint64_t v2, v3, v4, v11, v12, v13, v14, v17, v18;
    int32_t v5, v7, v8, v9, v10, v16, v19, v20;
    uint8_t local_218[480];
    uint64_t local_38;

    if (a1->f0x0_64 == 0) {
        v1 = (void *)sub_14096d970(a1->f0x8_64);
        sub_140af81d0(a1, local_218, sub_14096d940(a1->f0x8_64));
        if ((uint8_t)sub_140b0e1e0(local_218) == 0) {
            v2 = local_38;
            if (v2 == 0) {
                return 0;
            }
            free(v2) /* likely */;
            return 0;
        }
        sub_140afdb40(a1);
        v3 = VCALL(v1, 127)(v1, local_218) /* likely */;
        a1->f0x0_64 = v3;
        v4 = local_38;
        if (v4 != 0) {
            free(v4) /* likely */;
            v3 = a1->f0x0_64;
        }
        if (v3 == 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(a1->f0x78_64 + 140) & 0x10) == 0) {
        v5 = a1->f0xb0_32;
        if (v5 >= 1) {
            v6 = (void *)a1->f0xa8_64;
            v7 = 0;
            do {
                if (*(uint64_u *)v6 == (uint64_t)a3) goto L_b18;
                v8 = v7 + 1;
                v6 = v6 + 8;
                v7 = v8;
            } while (v7 < v5);
        }
        v9 = v5 + 1;
        a1->f0xb0_32 = v9;
        v10 = a1->f0xb4_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
            a1->f0xb4_32 = v11;
            v12 = a1->f0xa8_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a1->f0xa8_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0xa8_64 + ((int64_t)v5 << 3)) = a3;
    }
L_b18:
    v13 = a3->f0x1c_32;
    v14 = a1->f0x50_32;
    v15 = (void *)a1->f0x0_64;
    VCALL(v15, 5)(v15, a2, 0) /* likely */;
    v16 = a1->f0x54_32;
    if (v16 < 1) {
        return v16;
    }
    v17 = 0;
    for (;;) {
        v18 = ((uint64_t)*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)v17 << 2)) << 4) + a1->f0x18_64;
        *(ptr_u *)v18 = a3;
        *(uint16_u *)(v18 + 8) = v17 + v13;
        *(uint16_u *)(v18 + 10) = v17 + v14;
        v19 = (uint32_t)v17 + 1;
        v20 = a1->f0x54_32;
        if (v19 >= v20) {
            return v20;
        }
        v17 = (uint32_t)v19;
    }
}
