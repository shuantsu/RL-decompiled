/* sub_140dfe830 @ 0x140dfe830
 * 200 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfe865 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140dfe830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfe830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe830_1) == 48, "");

struct s_140dfe830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140dfe830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe830_0) == 72, "");

struct s_140dfe830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* struct s_140dfe830_33 * */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe830_32) == 644, "");

struct s_140dfe830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe830_33) == 132, "");

// 0x140dfe830 sub_140dfe830 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_140dfe830(struct s_140dfe830_0 *a1, struct s_140dfe830_1 *a2, void *a3)
{
    void *v1, *v2, *v9;
    uint64_t v3, v6, v7, v8, v11;
    struct s_140dfe830_32 *v4;
    struct s_140dfe830_33 *v5;
    int64_t v10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140dfe830_32 *)a1->f0x40_64;
    v5 = (struct s_140dfe830_33 *)v4->f0x278_64;
    v6 = (int32_t)v4->f0x280_32;
    v7 = v6 * 304 + (uint64_t)v5;
    if ((uint64_t)v5 == v7) {
        *(uint64_u *)a3 = 0;
        return v6;
    }
    do {
        v6 = v5->f0x78_64;
        v8 = v6 + ((int64_t)(int32_t)v5->f0x80_32 << 3);
        if (v6 >= v8) goto continue_b9;
        v9 = (void *)v6;
        while (*(uint64_u *)v9 != (uint64_t)a1) {
            v9 = v9 + 8;
            if ((uint64_t)v9 >= v8) {
                v6 = (uint64_t)v9;
                goto continue_b9;
            }
        }
        v10 = (uint64_t)v9 - v6;
        v6 = v10 >> 3;
        if ((uint32_t)((uint64_t)v10 >> 3) == -1) goto continue_b9;
        if (v5 == NULL) break;
        v11 = v5->f0x30_64;
        *(uint64_u *)a3 = v11;
        return v11;
    continue_b9:
        v5 = (void *)v5 + 304;
    } while ((uint64_t)v5 != v7);
    *(uint64_u *)a3 = 0;
    return v6;
}
