/* sub_1413893b0 @ 0x1413893b0
 * 216 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138940d sub_14135f720
 *   0x14138942a (indirect)
 *   0x141389437 sub_14135f720
 *   0x141389441 sub_14135f720
 *   0x141389457 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413893b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413893b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17188];
    uint8_t f0x4324_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413893b0_0) == 17189, "");

struct s_1413893b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413893b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413893b0_32) == 16, "");

struct s_1413893b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413893b0_33) == 64, "");

// 0x1413893b0 sub_1413893b0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1413893b0(struct s_1413893b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v9;
    struct s_1413893b0_32 *v6;
    struct s_1413893b0_33 *v7;
    uint32_t v8, v10;

    v1 = a2;
    v2 = *(uint8_t *)((void *)a1 + v1 + 0x4314);
    v3 = v2 * 96 + (uint64_t)a1;
    v4 = (void *)(v3 + 0x3d60);
    if (*(uint8_t *)v4 != 0) {
        v5 = (void *)(v3 + 0x3d38);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = (struct s_1413893b0_33 *)v6->f0x8_64;
            if (v7 == NULL) {
                v8 = v6->f0x0_32;
                v6->f0x0_32 = v8 - 1;
                if (v8 == 1) {
                    v9 = *(ptr_u *)&g_14251f348;
                    VCALL(v9, 12)(v9, v6, v2) /* likely */;
                }
                *(uint64_u *)v5 = 0;
            } else {
                v10 = v7->f0x8_32;
                if (v10 != 0) {
                    v7->f0x8_32 = v10 + 1;
                    v7->f0x8_32 = v7->f0x8_32 + 1;
                    sub_14135f720(v7);
                    if (v7->f0x38_64 != 0) {
                        if ((uint8_t)VCALL(v7, 93)(v7, 0, v1, 2) /* likely */ == 0) {
                            sub_14135f720(v7);
                            return;
                        }
                    }
                    sub_14135f720(v7);
                }
            }
        }
    }
    *(uint8_t *)v4 = 0;
    a1->f0x4324_8 = 1;
    return;
}
