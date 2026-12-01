/* sub_1418653f0 @ 0x1418653f0
 * 313 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186546a (indirect)
 *   0x1418654b6 (indirect)
 *   0x1418654dd (indirect)
 *   0x1418654ff (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418653f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418653f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418653f0_0) == 48, "");

struct s_1418653f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1418653f0_32 * */
    uint64_t f0x18_64; /* struct s_1418653f0_32 * */
    uint64_t f0x20_64; /* struct s_1418653f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418653f0_32) == 40, "");

// 0x1418653f0 sub_1418653f0 (313 bytes)
// likely: the result (heuristic)
uint64_t sub_1418653f0(struct s_1418653f0_0 *a1)
{
    uint32_t v1, v6, v9, v11;
    struct s_1418653f0_32 *v2, *v3, *v4, *v5;
    int64_t v7, v12;
    uint64_t v8, v13, v15;
    void *v10, *v14, *v16;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint32_t)((a1->f0x20_64 - a1->f0x18_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v1 << 3));
            for (;;) {
                v3 = (struct s_1418653f0_32 *)v2->f0x18_64;
                if (v3 == NULL) {
                    v4 = (struct s_1418653f0_32 *)v2->f0x10_64;
                    v5 = (struct s_1418653f0_32 *)v2->f0x20_64;
                    if (v4 != NULL) {
                        v4->f0x18_64 = 0;
                    }
                    VCALL(v2, 0)(v2, 1) /* likely */;
                    if (v5 != NULL) {
                        v2 = v5;
                        continue;
                    }
                    v2 = v4;
                } else {
                    v2 = v3;
                }
                if (v2 == NULL) break;
            }
            v6 = v1 + 1;
            v1 = v6;
        } while (v1 < (uint32_t)((a1->f0x20_64 - a1->f0x18_64) >> 3));
    }
    v7 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v7 >> 3) == 0) {
        v8 = v7 >> 3;
    } else {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v9 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1) /* likely */;
            }
            v11 = v9 + 1;
            v12 = a1->f0x8_64 - a1->f0x0_64;
            v9 = v11;
        } while (v9 < (uint32_t)((uint64_t)v12 >> 3));
        v8 = v12 >> 3;
    }
    v13 = a1->f0x18_64;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1425578d0;
        v8 = VCALL(v14, 5)(v14, v13) /* likely */;
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1425578d0;
        v8 = VCALL(v16, 5)(v16, v15) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return v8;
}
