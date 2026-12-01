/* sub_141650b30 @ 0x141650b30
 * 261 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141650bef sub_141635b60
 *   0x141650c19 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141650b30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650b30_32) == 16, "");

struct s_141650b30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650b30_33) == 12, "");

struct s_141650b30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650b30_34) == 8, "");

// 0x141650b30 sub_141650b30 (261 bytes)
// likely: that there is no result (heuristic)
void sub_141650b30(void *a1, int32_t a2, void *a3)
{
    struct s_141650b30_32 *v1;
    uint64_t v2, v8, v9, v11, v12;
    void *v3, *v13, *v15;
    int64_t v4, v6;
    struct s_141650b30_33 *v5;
    int32_t v7;
    struct s_141650b30_34 *v10;
    uint32_t v14;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = a2 & v2;
        v5 = v3 + (v4 << 5);
        if (v5->f0x0_64 != -2 && ((int32_t)v5->f0x8_32 & v2) == (uint64_t)v4) {
            v6 = v4;
            for (;;) {
                v7 = v5->f0x8_32;
                if ((v7 & v2) == (uint64_t)v4 && v7 == a2) {
                    if (v6 < 0) break;
                    v8 = (uint64_t)v1 + 24 + (v6 << 5);
                    goto L_b11;
                }
                v6 = v5->f0x0_64;
                if (v6 == -1) break;
                v5 = v3 + (v6 << 5);
            }
        }
    }
    v8 = 0;
L_b11:
    v9 = v8 == 0 ? 0 : v8 + 8;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)v9;
    v11 = sub_141635b60(__noarg, v10, a3);
    if (v11 == -1) {
        return;
    }
    v12 = v10->f0x0_64 + (v11 << 3);
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
        }
    }
    *(uint64_u *)v12 = 0;
    return;
}
