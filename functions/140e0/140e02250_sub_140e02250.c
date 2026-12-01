/* sub_140e02250 @ 0x140e02250
 * 290 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0229e (indirect)
 *   0x140e022ba (indirect)
 *   0x140e022fb (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e02250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e02250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02250_1) == 48, "");

struct s_140e02250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02250_0) == 692, "");

// 0x140e02250 sub_140e02250 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_140e02250(struct s_140e02250_0 *a1, struct s_140e02250_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v8, *v10, *v13;
    uint64_t v2, v5, v6, v9, v11, v12, v15;
    uint8_t v3;
    int64_t v14;
    uint32_t v16, v17, v18;
    uint8_t local_18[16];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, local_18) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = v5 != 0 ? v5 : (uint64_t)local_18;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = (void *)a1->f0x2a8_64;
    v11 = *(uint64_u *)v6;
    v12 = (uint64_t)v10 + ((int64_t)(int32_t)a1->f0x2b0_32 << 3);
    if ((uint64_t)v10 >= v12) {
        *(uint32_u *)a3 = 0;
        return (uint64_t)v10;
    }
    v13 = v10;
    while (*(uint64_u *)v13 != v11) {
        v13 = v13 + 8;
        if ((uint64_t)v13 >= v12) {
            v10 = v13;
            *(uint32_u *)a3 = 0;
            return (uint64_t)v10;
        }
    }
    v14 = (uint64_t)v13 - (uint64_t)v10;
    if ((uint32_t)((uint64_t)v14 >> 3) == -1) {
        v10 = (void *)(uint64_t)(v14 >> 3);
    } else {
        v15 = v6 + 8;
        v16 = *(uint32_u *)v15;
        if (((uint8_t)v16 & 1) != 0) {
            v17 = v16 & 0xfffffffe;
            *(uint32_u *)v15 = v17;
            *(uint32_u *)a3 = 1;
            return v17;
        }
        v18 = v16 | 1;
        *(uint32_u *)v15 = v18;
        v10 = (void *)(uint64_t)v18;
    }
    *(uint32_u *)a3 = 0;
    return (uint64_t)v10;
}
