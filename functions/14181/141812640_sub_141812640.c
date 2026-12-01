/* sub_141812640 @ 0x141812640
 * 235 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181265d sub_141813ff0
 *   0x1418126b6 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141812640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418121f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141812640_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812640_1) == 12, "");

struct s_141812640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812640_0) == 32, "");

struct s_141812640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141812640_32 * */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812640_32) == 26, "");

struct s_141812640_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812640_33) == 28, "");

// 0x141812640 sub_141812640 (235 bytes)
// likely: that there is no result (heuristic)
void sub_141812640(struct s_141812640_0 *a1, struct s_141812640_1 *a2)
{
    uint64_t v1, v2;
    struct s_141812640_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_141812640_33 *v6;

    v1 = sub_141813ff0(a2, 3);
    v2 = (uint64_t)((uint32_t)v1 & (a1->f0x18_32 - 1)) << 3;
    v3 = *(ptr_u *)(v2 + a1->f0x8_64);
    v4 = a2->f0x0_32;
    while (v3 != NULL) {
        if (v3->f0x0_32 == v4 && v3->f0x4_32 == a2->f0x4_32 && v3->f0x8_32 == a2->f0x8_32) {
            v3->f0x18_16 = 1;
            return;
        }
        v3 = (struct s_141812640_32 *)v3->f0x10_64;
    }
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    v5 = *(ptr_u *)&g_1425578d0;
    v6 = (struct s_141812640_33 *)VCALL(v5, 2)(v5, 32, 111) /* likely */;
    if (v6 != NULL) {
        v6->f0x0_32 = a2->f0x0_32;
        v6->f0x4_32 = a2->f0x4_32;
        v6->f0x8_32 = a2->f0x8_32;
        v6->f0x18_16 = 1;
        v6->f0x1a_16 = 0;
        v6->f0x10_64 = 0;
    }
    v6->f0x10_64 = *(uint64_u *)(v2 + a1->f0x8_64);
    *(ptr_u *)(v2 + a1->f0x8_64) = v6;
    return;
}
