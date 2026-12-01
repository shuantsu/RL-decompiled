/* sub_14174ed30 @ 0x14174ed30
 * 247 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174ed83 (indirect)
 *   0x14174edef (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14174ed30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174e830_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14174ed30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ed30_0) == 24, "");

// 0x14174ed30 sub_14174ed30 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14174ed30(struct s_14174ed30_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v9, v12, v14;
    uint32_t v2;
    void *v3, *v6, *v10, *v11, *v13;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 2;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (uint64_t)a2 << 2;
    v5 = VCALL(v3, 2)(v3, v4 + 32, 0) /* likely */;
    v6 = (void *)((v5 + 32) & 0xfffffffffffffff0);
    *(uint64_u *)(v6 - 16) = v4;
    *(uint64_u *)(v6 - 8) = v5;
    v7 = a1->f0x0_64;
    v8 = v7 > a1->f0x8_64 ? 0 : (a1->f0x8_64 - v7 + 3) >> 2;
    v9 = 0;
    v10 = v6;
    while (v9 != v8) {
        v9 = v9 + 1;
        *(uint32_u *)v10 = *(uint32_u *)v7;
        v7 = v7 + 4;
        v10 = v10 + 4;
    }
    v11 = (void *)a1->f0x0_64;
    if (v11 != NULL) {
        v12 = *(uint64_u *)(v11 - 8);
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1425578d0;
            VCALL(v13, 5)(v13, v12, v8) /* likely */;
        }
    }
    a1->f0x10_64 = v4 + (uint64_t)v6;
    v14 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 2);
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_64 = (uint64_t)v6 + (v14 << 2);
    return;
}
