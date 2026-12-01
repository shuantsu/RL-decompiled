/* sub_141921d00 @ 0x141921d00
 * 245 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141921d4c (indirect)
 *   0x141921dbf (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141921d00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920f90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141921d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141921d00_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921d00_0) == 24, "");

struct s_141921d00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921d00_32) == 16, "");

// 0x141921d00 sub_141921d00 (245 bytes)
// likely: that there is no result (heuristic)
void sub_141921d00(struct s_141921d00_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v12, v14;
    uint32_t v2;
    void *v3, *v7, *v9, *v13;
    struct s_141921d00_32 *v6, *v8, *v10, *v11;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 4;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (uint64_t)a2 << 4;
    v5 = VCALL(v3, 2)(v3, v4 + 144, 0) /* likely */;
    v6 = (struct s_141921d00_32 *)((v5 + 144) & 0xffffffffffffff80);
    *(uint64_u *)((void *)v6 - 16) = v4;
    *(uint64_u *)((void *)v6 - 8) = v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (struct s_141921d00_32 *)a1->f0x0_64;
    v9 = (void *)v6 + 8;
    while (v8 != v7) {
        *(uint32_u *)(v9 - 8) = v8->f0x0_32;
        *(uint32_u *)(v9 - 4) = v8->f0x4_32;
        *(uint32_u *)v9 = v8->f0x8_32;
        v10 = (void *)v8 + 16;
        *(uint32_u *)(v9 + 4) = v8->f0xc_32;
        v8 = v10;
        v9 = v9 + 16;
    }
    v11 = (struct s_141921d00_32 *)a1->f0x0_64;
    if (v11 != NULL) {
        v12 = *(uint64_u *)((void *)v11 - 8);
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1425578d0;
            VCALL(v13, 5)(v13, v12, v7) /* likely */;
        }
    }
    v14 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 4) << 4) + (uint64_t)v6;
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_64 = v14;
    a1->f0x10_64 = v4 + (uint64_t)v6;
    return;
}
