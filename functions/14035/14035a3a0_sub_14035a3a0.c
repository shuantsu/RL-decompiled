/* sub_14035a3a0 @ 0x14035a3a0
 * 576 bytes, 29 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035a3f0 (indirect)
 *   0x14035a474 (indirect)
 *   0x14035a49f (indirect)
 *   0x14035a4af sub_14036f1d0
 *   0x14035a4ce sub_1403b19b0
 *   0x14035a559 memmove (import)
 *   0x14035a597 sub_140324820
 *   0x14035a5a7 sub_1417096b8
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|arg|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_14035a3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035a3a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035a3a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a3a0_1) == 48, "");

struct s_14035a3a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a3a0_32) == 3, "");

struct s_14035a3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035a3a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a3a0_33) == 88, "");

struct s_14035a3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a3a0_34) == 492, "");

struct s_14035a3a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a3a0_35) == 12, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035a3a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a3a0_36) == 16, "");

// 0x14035a3a0 sub_14035a3a0 (576 bytes)
// likely: that there is no result (heuristic)
void sub_14035a3a0(uint64_t a1, struct s_14035a3a0_1 *a2)
{
    struct s_14035a3a0_32 *v1, *v3, *v4, *v9;
    uint64_t v2, v8, v19;
    struct s_14035a3a0_33 *v5;
    struct s_14035a3a0_35 *v6;
    struct s_1403b19b0_0 *v7;
    struct s_14035a3a0_36 *v10;
    int32_t v11, v13, v16, v17, v18;
    void *v12;
    int64_t v14;
    uint32_t v15;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035a3a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035a3a0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035a3a0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    v4 = (struct s_14035a3a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    v5 = *(ptr_u *)&g_1423b0da0;
    if (v5 == NULL || (*(uint32_u *)(v5->f0x50_64 + 488) & 0x200000) == 0) {
        v5 = NULL;
    }
    v6 = *(ptr_u *)&g_1423b0dd0;
    v7 = *(ptr_u *)&g_1423b0dd8;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v8 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)v4 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a1, a2, &local_48) /* likely */;
    v9 = (struct s_14035a3a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)&v9->f0x2_8;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_14036f1d0(a2, v5, v6, &local_48);
    if ((int32_t)v6->f0x8_32 >= 2 && v7 != NULL) {
        sub_1403b19b0(v7, v5, 0xffffffff);
    }
    v10 = (struct s_14035a3a0_36 *)local_30;
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint32_u *)&g_1424f2068;
    if (v11 >= 1) {
        v12 = *(ptr_u *)&g_1424f2060;
        v13 = 0;
        v14 = 0;
        v15 = *(uint64_u *)v12 != (uint64_t)v10;
        v16 = 0;
        do {
            v17 = v13 + 1;
            v14 = v14 + 1;
            while (v14 < v11) {
                if (v15 != (*(uint64_u *)(v12 + (v14 << 3)) != (uint64_t)v10)) break;
                v17 = v17 + 1;
                v14 = v14 + 1;
            }
            v18 = v17 - v13;
            if (v15 == 0) goto continue_b21;
            if (v16 != v13) {
                memmove(v12 + ((int64_t)v16 << 3), v12 + ((int64_t)v13 << 3), (int64_t)v18 << 3) /* likely */;
                v12 = *(ptr_u *)&g_1424f2060;
                v10 = (struct s_14035a3a0_36 *)local_30;
            }
            v16 = v16 + v18;
        continue_b21:
            v13 = v17;
            v15 = v15 ^ 1;
        } while (v13 < v11);
        *(uint32_u *)&g_1424f2068 = v16;
    }
    if (v10 == NULL) {
        return;
    }
    v10->f0x8_64 = 0;
    v19 = v10->f0x0_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        v10->f0x0_64 = 0;
    }
    sub_14038f780();
    return;
}
