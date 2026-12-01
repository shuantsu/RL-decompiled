/* sub_14035f660 @ 0x14035f660
 * 310 bytes, 9 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035f6ae (indirect)
 *   0x14035f6ff (indirect)
 *   0x14035f74f (indirect)
 *   0x14035f760 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035f660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035f660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035f660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f660_1) == 48, "");

struct s_14035f660_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f660_32) == 4, "");

// 0x14035f660 sub_14035f660 (310 bytes)
// likely: that there is no result (heuristic)
void sub_14035f660(uint64_t a1, struct s_14035f660_1 *a2, void *a3)
{
    struct s_14035f660_32 *v1, *v3, *v4, *v8;
    uint64_t v2, v6, v7, v9;
    void *v5;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035f660_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    *(uint32_u *)a3 = 0;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035f660_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035f660_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    v4 = (struct s_14035f660_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    v5 = *(ptr_u *)&g_1423b0da0;
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x3_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0 && *(uint64_u *)&g_1423b0dd0 != 0) {
        v8 = (struct s_14035f660_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v8->f0x2_8;
        v9 = *(uint64_u *)&g_1423b0dd0;
        a2->f0x28_64 = (uint64_t)&v8->f0x3_8;
        if (v8->f0x3_8 == 65) {
            a2->f0x28_64 = (uint64_t)v8 + 4;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v8) /* likely */;
        }
        *(uint32_u *)a3 = (uint32_t)VCALL(v5, 86)(v5, v6, v9, 0) /* likely */;
        return;
    }
    v3 = (struct s_14035f660_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
    return;
}
