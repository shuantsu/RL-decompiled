/* sub_1409b36d0 @ 0x1409b36d0
 * 404 bytes, 28 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b3738 sub_14053a3a0
 *   0x1409b3744 sub_14053dba0
 *   0x1409b37a1 sub_14053a3a0
 *   0x1409b37ad sub_14053dba0
 *   0x1409b37e1 (indirect)
 *   0x1409b37f8 (indirect)
 *   0x1409b380b (indirect)
 *   0x1409b381e (indirect)
 *   0x1409b382d (indirect)
 *   0x1409b3844 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1409b36d0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b36d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1409b36d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b36d0_0) == 72, "");

struct s_1409b36d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1409b36d0_33 * */
    uint8_t _pad_0x58[376];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b36d0_32) == 472, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409b36d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b36d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b36d0_33) == 136, "");

struct s_1409b36d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b36d0_34) == 1288, "");

// 0x1409b36d0 sub_1409b36d0 (404 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1409b36d0(struct s_1409b36d0_0 *a1)
{
    struct s_1409b36d0_32 *v1, *v7;
    bool v2;
    void *v3, *v4, *v5, *v11, *v12;
    struct s_1409b36d0_33 *v6, *v8;
    uint32_t v9;
    uint64_t v10;
    int32_t v13;

    v1 = (struct s_1409b36d0_32 *)a1->f0x40_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (void *)v1->f0x1d0_64;
        if (v3 != NULL) {
            return v3;
        }
    }
    v3 = (void *)a1->f0x38_64;
    if (v3 != NULL) {
        return v3;
    }
    v4 = (void *)a1->f0x30_64;
    if (v4 != NULL) {
        return VCALL(v4, 98)(v4) /* likely */;
    }
    if (v2) {
        return *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
    }
    v5 = *(ptr_u *)&g_1424f66d8;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
        sub_14053dba0();
        v5 = *(ptr_u *)&g_1424f66d8;
        if (v5 == NULL) goto L_b14;
    }
    v6 = (struct s_1409b36d0_33 *)v1->f0x50_64;
    if (v6 == NULL) {
        return *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
    }
    while (v6 != v5) {
        v6 = (struct s_1409b36d0_33 *)v6->f0x80_64;
        if (v6 == NULL) {
            return *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
        }
    }
L_b14:
    v7 = (struct s_1409b36d0_32 *)a1->f0x40_64;
    if (v7 != NULL) {
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
            v5 = *(ptr_u *)&g_1424f66d8;
            if (v5 == NULL) goto L_b21;
        }
        v8 = (struct s_1409b36d0_33 *)v7->f0x50_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            while (v8 != v5) {
                v8 = (struct s_1409b36d0_33 *)v8->f0x80_64;
                if (v8 == NULL) {
                    v7 = NULL;
                    break;
                }
            }
        }
    }
L_b21:
    if ((int32_t)VCALL(v7, 137)(v7) /* likely */ < 1) {
        return *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
    }
    v9 = 0;
    for (;;) {
        v10 = v9;
        if (VCALL(v7, 168)(v7, v10) /* likely */ == 0) goto continue_b25;
        v11 = (void *)VCALL(v7, 168)(v7, v10) /* likely */;
        if (VCALL(v11, 98)(v11) /* likely */ != 0) {
            v12 = (void *)VCALL(v7, 168)(v7, v10) /* likely */;
            return VCALL(v12, 98)(v12) /* likely */;
        }
    continue_b25:
        v13 = v9 + 1;
        if (v13 < (int32_t)VCALL(v7, 137)(v7) /* likely */) {
            v9 = v13;
        } else {
            break;
        }
    }
    return *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
}
