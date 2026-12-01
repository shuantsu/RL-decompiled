/* sub_140dfee50 @ 0x140dfee50
 * 192 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfee7e (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfee50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfee50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfee50_1) == 48, "");

struct s_140dfee50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfee50_0) == 180, "");

struct s_140dfee50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfee50_32) == 124, "");

struct s_140dfee50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfee50_33) == 116, "");

struct s_140dfee50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfee50_34) == 124, "");

// 0x140dfee50 sub_140dfee50 (192 bytes)
// likely: that there is no result (heuristic)
void sub_140dfee50(struct s_140dfee50_0 *a1, struct s_140dfee50_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v14;
    int32_t v4, v9, v12, v13, v15;
    struct s_140dfee50_33 *v10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xa0_32;
    if (v4 >= 1) {
        v5 = 0;
        v6 = v4;
        do {
            v5 = v5 + 32;
            v7 = *(uint64_u *)(a1->f0x98_64 + v5 - 32) + 120;
            *(uint32_u *)v7 = *(uint32_u *)v7 | 4;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(a1->f0xa8_64 + v8);
        if ((int32_t)v10->f0x70_32 < 1) goto continue_b10;
        v11 = 0;
        v12 = 0;
        do {
            v11 = v11 + 32;
            v13 = v12 + 1;
            v14 = *(uint64_u *)(v11 + v10->f0x68_64 - 32) + 120;
            *(uint32_u *)v14 = *(uint32_u *)v14 | 4;
            v12 = v13;
        } while (v12 < (int32_t)v10->f0x70_32);
    continue_b10:
        v15 = v9 + 1;
        v8 = v8 + 8;
        v9 = v15;
    } while (v9 < (int32_t)a1->f0xb0_32);
    return;
}
