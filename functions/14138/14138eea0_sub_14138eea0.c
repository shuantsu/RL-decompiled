/* sub_14138eea0 @ 0x14138eea0
 * 275 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138ef09 sub_14135f720
 *   0x14138ef1f (indirect)
 *   0x14138ef50 (indirect)
 *   0x14138ef66 sub_141390190
 *   0x14138ef7b (indirect)
 *   0x14138ef91 sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14138eea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138eea0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eea0_1) == 8, "");

struct s_14138eea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17188];
    uint8_t f0x4324_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eea0_0) == 17189, "");

struct s_14138eea0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138eea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eea0_32) == 16, "");

struct s_14138eea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138eea0_33) == 64, "");

// 0x14138eea0 sub_14138eea0 (275 bytes)
// likely: the result (heuristic)
int8_t sub_14138eea0(struct s_14138eea0_0 *a1, struct s_14138eea0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v9;
    struct s_14138eea0_32 *v3;
    struct s_14138eea0_33 *v4;
    uint32_t v5, v7;
    void *v6;
    uint8_t v8;

    v1 = a3;
    v2 = (uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x4314) * 96 + (uint64_t)a1 + 0x3d38;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14138eea0_33 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3) /* likely */;
            }
            *(uint64_u *)v2 = 0;
            v4 = NULL;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_14135f720(v4);
            } else {
                v4 = NULL;
            }
        }
    }
    if ((void *)v4 == a2) {
        v8 = 0;
    } else {
        a1->f0x4324_8 = 1;
        if (v4 != NULL && v4->f0x38_64 != 0) {
            if ((uint8_t)VCALL(v4, 93)(v4, a2, v1, a4) /* likely */ == 0) {
                v8 = 0;
                goto L_b16;
            }
        }
        v9 = a4;
        sub_141390190(a1, a2, v1, v9);
        if (a2 != NULL) {
            VCALL(a2, 92)(a2, v1, v9) /* likely */;
        }
        v8 = 1;
    }
L_b16:
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    return v8;
}
