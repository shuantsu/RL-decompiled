/* sub_1404b8660 @ 0x1404b8660
 * 143 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b869c sub_1404a4fb0
 *   0x1404b86d1 sub_1404b88b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404b8660(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404af6f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404b8660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404b8660_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[20];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8660_0) == 61, "");

struct s_1404b8660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8660_32) == 40, "");

// 0x1404b8660 sub_1404b8660 (143 bytes)
void sub_1404b8660(struct s_1404b8660_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_1404b8660_32 *v4;

    v1 = a1->f0x20_64;
    if (v1 == a1->f0x18_64) {
        a1->f0x3c_8 = 1;
        return;
    }
    v2 = (void *)(v1 - 16);
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
        return;
    }
    v4 = (struct s_1404b8660_32 *)a1->f0x0_64;
    if (*(uint8_t *)(v1 - 8) != 0) {
        if (v4->f0x18_64 + 1 > v4->f0x20_64) {
            sub_1404a4fb0(v4, 1);
        }
        v5 = (void *)v4->f0x18_64;
        v4->f0x18_64 = (uint64_t)v5 + 1;
        *(uint8_t *)v5 = 44;
        *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
        return;
    }
    sub_1404b88b0(v4, (uint8_t)(((uint8_t)v3 & 1) == 0 ? (uint32_t)44 : 58));
    *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
    return;
}
