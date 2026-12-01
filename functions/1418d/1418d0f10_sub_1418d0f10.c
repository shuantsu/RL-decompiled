/* sub_1418d0f10 @ 0x1418d0f10
 * 278 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d0f6a (indirect)
 *   0x1418d0f79 (indirect)
 *   0x1418d0f8a (indirect)
 *   0x1418d0f9a (indirect)
 *   0x1418d0fa7 sub_1418d0e40
 *   0x1418d0fb6 (indirect)
 *   0x1418d0fc3 (indirect)
 *   0x1418d0fd1 (indirect)
 *   0x1418d0fde sub_1418d0e40
 *   0x1418d0ff0 sub_1418cf510
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d0f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d0f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0f10_1) == 32, "");

struct s_1418cf510_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d0f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0f10_32) == 48, "");

// 0x1418d0f10 sub_1418d0f10 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d0f10(struct s_1418cf510_0 *a1, struct s_1418d0f10_1 *a2)
{
    int64_t v1, v15;
    uint64_t v2, v5, v10;
    struct s_1418d0f10_32 *v3;
    void *v4, *v6, *v7, *v8, *v11, *v12, *v13, *v14;
    bool v9;

    v1 = a2->f0x18_64 - a2->f0x10_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2->f0x10_64 + (v2 << 3));
        v4 = (void *)v3->f0x8_64;
        if (v4 != NULL) {
            v5 = VCALL(v4, 1)(v4) /* likely */;
            v6 = (void *)v3->f0x8_64;
            v7 = *(ptr_u *)v6;
            if ((uint32_t)v5 != 9) {
                v8 = (void *)VTCALL(v7, 4)(v6) /* likely */;
                v9 = (uint8_t)sub_1418d0e40(a1, v8, v3->f0x28_64) == 0;
            } else if ((uint32_t)VTCALL(v7, 120)(v6) /* likely */ == 0) {
                v9 = 1;
            } else {
                v10 = 0;
                do {
                    v11 = (void *)v3->f0x8_64;
                    v12 = *(ptr_u *)(VCALL(v11, 118)(v11) /* likely */ + (v10 << 3));
                    v13 = (void *)VCALL(v12, 4)(v12) /* likely */;
                    if ((uint8_t)sub_1418d0e40(a1, v13, v3->f0x28_64) != 0) {
                        v10 = (uint32_t)v10 + 1;
                    } else {
                        VCALL(v12, 0)(v12) /* likely */;
                    }
                    v14 = (void *)v3->f0x8_64;
                } while ((uint32_t)v10 < (uint32_t)VCALL(v14, 120)(v14) /* likely */);
                v9 = (uint32_t)v10 == 0;
            }
            if (v9) {
                sub_1418cf510(a1, a2, (uint32_t)v2);
                goto continue_b14;
            }
        }
        v2 = (uint32_t)v2 + 1;
    continue_b14:
        v15 = a2->f0x18_64 - a2->f0x10_64;
    } while ((uint32_t)v2 < (uint32_t)((uint64_t)v15 >> 3));
    return v15 >> 3;
}
