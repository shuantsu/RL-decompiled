/* sub_14147e030 @ 0x14147e030
 * 386 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147e0e2 (indirect)
 *   0x14147e106 sub_1413c5b40
 *   0x14147e11e (indirect)
 *   0x14147e13b (indirect)
 *   0x14147e15d sub_1413c5b40
 *   0x14147e170 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1dc0 g_1423a1dc0 read|addr|indexed 4
 *   0x1423a1dc4 g_1423a1dc4 read|addr|indexed 4
 *   0x1423a1dc8 g_1423a1dc8 read|addr|indexed 8
 * interface:
 *   signature: i8@rax sub_14147e030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14147e030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14147e030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e030_32) == 16, "");

// 0x14147e030 sub_14147e030 (386 bytes)
// likely: the result (heuristic)
int8_t sub_14147e030(void *a1, struct class_142014750 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v10, v12;
    struct s_14147e030_32 *v2, *v9, *v13;
    void *v4, *v11;
    uint8_t v7, v14;
    uint32_t v8;

    v1 = a2->f0x28_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    v3 = v1 & 0xfffffffffffff000;
    v4 = *(ptr_u *)(v3 + 40);
    v5 = *(uint64_u *)(v4 + ((uint64_t)(uint32_t)((int64_t)(v1 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    if (v2 != NULL || *(uint64_u *)(v5 + 64) != (uint64_t)v2) {
        v6 = 0;
        v7 = 0;
        do {
            if (v2 != NULL) {
                v8 = *(uint32_u *)(g_1423a1dc0 + v6);
                if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ == v8) {
                    v9 = (struct s_14147e030_32 *)v2->f0x8_64;
                    if ((*(uint32_u *)(g_1423a1dc4 + v6) & a3) == 0) {
                        a1 = (void *)v2 + 8;
                    } else {
                        v10 = sub_1413c5b40(v5 + 64, v8);
                        v11 = (void *)v2->f0x0_64;
                        if (v10 == 0) {
                            VTCALL(v11, 0)(v2, 1) /* likely */;
                            *(ptr_u *)a1 = v9;
                            v7 = 1;
                            v2 = v9;
                            goto continue_b19;
                        }
                        v7 = v7 | (uint8_t)VTCALL(v11, 3)(v2, v10) /* likely */;
                        a1 = (void *)v2 + 8;
                    }
                    v2 = v9;
                    goto continue_b19;
                }
            }
            if ((*(uint32_u *)(g_1423a1dc4 + v6) & a3) == 0) goto continue_b19;
            v12 = sub_1413c5b40(v5 + 64, *(uint32_u *)(g_1423a1dc0 + v6));
            if (v12 == 0) goto continue_b19;
            v13 = (struct s_14147e030_32 *)((fn_t)*(uint64_u *)(g_1423a1dc8 + v6))(a2, v12, v2) /* likely */;
            if (v13 != NULL) {
                *(ptr_u *)a1 = v13;
                a1 = (void *)v13 + 8;
            }
        continue_b19:
            v6 = v6 + 16;
        } while (v6 < 96);
        v14 = v7;
    } else {
        v14 = 0;
    }
    return v14;
}
