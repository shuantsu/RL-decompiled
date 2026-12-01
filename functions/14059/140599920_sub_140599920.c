/* sub_140599920 @ 0x140599920
 * 171 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059995f (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2078 g_1422c2078 read 4
 * interface:
 *   signature: i32@rax sub_140599920(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140599920_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140599920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140599920_0) == 348, "");

struct s_140599920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[104];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[35];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140599920_32) == 556, "");

// 0x140599920 sub_140599920 (171 bytes)
// likely: the result (heuristic)
int32_t sub_140599920(struct s_140599920_0 *a1)
{
    uint64_t v1;
    void *v2, *v4;
    int32_t v3, v6, v7, v8, v9;
    struct s_140599920_32 *v5;

    if ((int32_t)a1->f0x158_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = (void *)a1->f0x150_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1 + 24);
        if (v4 == NULL) goto continue_b5;
        VCALL(v4, 92)(v4, 0) /* likely */;
        v2 = (void *)a1->f0x150_64;
        v5 = *(ptr_u *)(v2 + v1 + 24);
        if ((v5->f0x204_8 & 2) != 0 && (v6 = *(uint32_u *)&g_1422c2078, v7 = v5->f0x158_32 - v5->f0xec_32, v8 = (v7 <= v6 ? v7 : v6), (int32_t)v5->f0x228_32 < (v8 < 2 ? 1 : v8))) {
            return 0;
        }
    continue_b5:
        v9 = v3 + 1;
        v1 = v1 + 32;
        v3 = v9;
    } while (v3 < (int32_t)a1->f0x158_32);
    return 1;
}
