/* sub_14072dc00 @ 0x14072dc00
 * 198 bytes, 17 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072dc42 sub_1405d8450
 *   0x14072dc72 (indirect)
 * tail calls:
 *   sub_140643880
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_14072dc00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072dc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[116];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[980];
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dc00_0) == 1220, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_14072dc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_14072dc00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dc00_32) == 1912, "");

struct s_14072dc00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140643880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dc00_33) == 120, "");

struct s_140643880_0; /* likely: accessed elsewhere (types.h) */

// 0x14072dc00 sub_14072dc00 (198 bytes)
// likely: that there is no result (heuristic)
void sub_14072dc00(struct s_14072dc00_0 *a1)
{
    uint64_t v1, v5;
    int32_t v2, v4, v6, v8;
    struct s_1405d8450_0 *v3;
    void *v7;
    struct s_14072dc00_32 *v9;
    struct s_14072dc00_33 *v10;
    struct s_140643880_0 *v11;

    a1->f0x4c0_32 = 0;
    if ((int32_t)a1->f0xe8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0xe0_64);
            if (v3 != NULL) {
                sub_1405d8450(v3, 0) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0xe8_32);
    }
    if ((int32_t)a1->f0x68_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0x60_64);
            if (v7 != NULL) {
                VCALL(v7, 188)(v7) /* likely */;
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)a1->f0x68_32);
    }
    v9 = *(ptr_u *)&g_1424fb810;
    if (v9 != NULL) {
        v10 = (struct s_14072dc00_33 *)v9->f0x770_64;
        if (v10 != NULL) {
            v11 = (struct s_140643880_0 *)v10->f0x70_64;
            if (v11 != NULL) {
                sub_140643880(v11, 1); return;
            }
        }
    }
    return;
}
