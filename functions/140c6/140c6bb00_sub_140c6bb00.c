/* sub_140c6bb00 @ 0x140c6bb00
 * 440 bytes, 22 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6bb45 (indirect)
 *   0x140c6bb72 (indirect)
 *   0x140c6bbc6 memcpy (import)
 *   0x140c6bc1e (indirect)
 *   0x140c6bc4a (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_140c6bb00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6bb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c6bb00_32 * */
    uint64_t f0x8_64; /* struct s_140c6bb00_32 * */
    uint64_t f0x10_64; /* struct s_140c6bb00_33 * */
    uint64_t f0x18_64; /* struct s_140c6bb00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bb00_0) == 32, "");

struct s_140c6bb00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bb00_32) == 12, "");

struct s_140c6bb00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bb00_33) == 12, "");

// 0x140c6bb00 sub_140c6bb00 (440 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140c6bb00(struct s_140c6bb00_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_140c6bb00_32 *v1, *v5, *v7;
    uint64_t v2, v4, v9, v11, v14, v18, v20, v21;
    void *v3, *v6, *v8, *v10, *v13, *v16, *v19, *v22;
    struct s_140c6bb00_33 *v12, *v15, *v17;

    v1 = (struct s_140c6bb00_32 *)a1->f0x8_64;
    v2 = a4;
    if (v1 != NULL) {
        if (v1->f0x8_32 + a4 < 33) goto L_b5;
        v3 = *(ptr_u *)&g_14251f348;
        v4 = VCALL(v3, 14)(v3, a1, 272, 0) /* likely */;
        a1->f0x8_64 = v4;
        v1->f0x0_64 = v4;
        v5 = (struct s_140c6bb00_32 *)a1->f0x8_64;
    } else {
        v6 = *(ptr_u *)&g_14251f348;
        v5 = (struct s_140c6bb00_32 *)VCALL(v6, 14)(v6, a1, 272, 0) /* likely */;
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_64 = (uint64_t)v5;
    }
    v5->f0x0_64 = 0;
    *(uint32_u *)(a1->f0x8_64 + 8) = 0;
L_b5:
    v7 = (struct s_140c6bb00_32 *)a1->f0x8_64;
    v8 = (void *)v7 + 12 + ((uint64_t)v7->f0x8_32 << 3);
    if (a4 != 0) {
        if (a4 >= 2) {
            v9 = (uint64_t)(a4 - 1) << 3;
            if ((uint64_t)v8 > a3 + v9 || (uint64_t)v8 + v9 < a3) {
                memcpy(v8, a3, v2 << 3) /* likely */;
                goto L_b12;
            }
        }
        v10 = v8;
        do {
            *(uint64_u *)v10 = *(uint64_u *)(v10 + (a3 - (uint64_t)v8));
            v10 = v10 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
L_b12:
    v11 = a1->f0x8_64 + 8;
    *(uint32_u *)v11 = *(uint32_u *)v11 + a4;
    *(ptr_u *)a2 = v8;
    v12 = (struct s_140c6bb00_33 *)a1->f0x18_64;
    if (v12 != NULL) {
        if (v12->f0x8_32 + 1 < 9) goto L_b17;
        v13 = *(ptr_u *)&g_14251f348;
        v14 = VCALL(v13, 14)(v13, (void *)a1 + 16, 336, 0) /* likely */;
        a1->f0x18_64 = v14;
        v12->f0x0_64 = v14;
        v15 = (struct s_140c6bb00_33 *)a1->f0x18_64;
    } else {
        v16 = *(ptr_u *)&g_14251f348;
        v15 = (struct s_140c6bb00_33 *)VCALL(v16, 14)(v16, (void *)a1 + 16, 336, 0) /* likely */;
        a1->f0x10_64 = (uint64_t)v15;
        a1->f0x18_64 = (uint64_t)v15;
    }
    v15->f0x0_64 = 0;
    *(uint32_u *)(a1->f0x18_64 + 8) = 0;
L_b17:
    v17 = (struct s_140c6bb00_33 *)a1->f0x18_64;
    v18 = v17->f0x8_32;
    v19 = (void *)v17 + (((v18 << 2) + 2 + v18) << 3);
    *(uint64_u *)(v19 + 32) = 0;
    v20 = a1->f0x18_64 + 8;
    *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
    v21 = *(uint64_u *)a2;
    if (v21 == 0 || v19 == NULL) {
        v22 = NULL;
    } else {
        *(uint64_u *)v19 = v21;
        *(uint32_u *)(v19 + 8) = a4;
        v22 = v19 + 16;
    }
    return v22;
}
