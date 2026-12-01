/* sub_1403e2060 @ 0x1403e2060
 * 187 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e208e (indirect)
 *   0x1403e2098 (indirect)
 *   0x1403e20a2 (indirect)
 *   0x1403e20b0 (indirect)
 *   0x1403e20bc (indirect)
 *   0x1403e20d8 (indirect)
 *   0x1403e20e9 CloseHandle (import)
 *   0x1403e2100 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2858 g_1424f2858 read 8
 * interface:
 *   signature: i32@rax sub_1403e2060(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e2060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403e2060_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e2060_0) == 16, "");

struct s_1403e2060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e2060_32) == 36, "");

// 0x1403e2060 sub_1403e2060 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1403e2060(struct s_1403e2060_0 *a1)
{
    struct s_1403e2060_32 *v1;
    void *v2, *v4, *v7, *v9, *v10, *v11;
    uint32_t v3, v6;
    uint64_t v5, v8;

    v1 = (struct s_1403e2060_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = v1->f0x20_32;
    if (v3 != 0) {
        VCALL(v1, 1)(v1, v3) /* likely */;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = VCALL(v4, 0)(v4) /* likely */;
    VCALL(v2, 2)(v2) /* likely */;
    if ((uint32_t)v5 != 1) {
        v6 = 1;
    } else {
        v7 = (void *)v1->f0x10_64;
        v8 = VCALL(v7, 1)(v7) /* likely */;
        v9 = (void *)v1->f0x10_64;
        VCALL(v9, 3)(v9) /* likely */;
        v6 = v8;
    }
    if (v1->f0x1c_32 == 1) {
        v10 = (void *)v1->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, 1) /* likely */;
        }
        v1->f0x10_64 = 0;
    }
    if (v1->f0x18_32 == 1) {
        CloseHandle(v1->f0x8_64) /* likely */;
        v1->f0x8_64 = 0;
        v11 = *(ptr_u *)&g_1424f2858;
        VCALL(v11, 1)(v11, v1) /* likely */;
    }
    return v6;
}
