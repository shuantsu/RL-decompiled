/* sub_14035f7a0 @ 0x14035f7a0
 * 646 bytes, 25 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035f7f4 (indirect)
 *   0x14035f852 (indirect)
 *   0x14035f8c1 (indirect)
 *   0x14035f8dc (indirect)
 *   0x14035f8f0 sub_14036f1d0
 *   0x14035f911 (indirect)
 *   0x14035f998 memmove (import)
 *   0x14035f9d3 sub_140324820
 *   0x14035f9e3 sub_1417096b8
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|arg|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_14035f7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035f7a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f7a0_2) == 16, "");

struct s_14035f7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035f7a0_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f7a0_1) == 56, "");

struct s_14035f7a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14035f7a0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f7a0_32) == 8, "");

struct s_14035f7a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035f7a0_34 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f7a0_33) == 156, "");

struct s_14035f7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f7a0_34) == 492, "");

struct s_14035f7a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f7a0_35) == 16, "");

// 0x14035f7a0 sub_14035f7a0 (646 bytes)
// likely: that there is no result (heuristic)
void sub_14035f7a0(uint64_t a1, struct s_14035f7a0_1 *a2, struct s_14035f7a0_2 *a3)
{
    struct s_14035f7a0_32 *v1, *v3, *v6, *v10, *v11, *v23;
    uint64_t v2, v4, v5, v12, v22;
    struct s_14035f7a0_33 *v7, *v9;
    void *v8, *v15;
    struct s_14035f7a0_35 *v13;
    int32_t v14, v16, v19, v20, v21;
    int64_t v17;
    uint32_t v18;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035f7a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035f7a0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            v4 = *(uint64_u *)&g_1423b0dd0;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            v5 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a1, a2, &local_48) /* likely */;
            v6 = (struct s_14035f7a0_32 *)a2->f0x28_64;
            v7 = (struct s_14035f7a0_33 *)v6->f0x0_64;
            a2->f0x28_64 = (uint64_t)v6 + 8;
            *(ptr_u *)&g_1423b0da0 = v7;
            v8 = (void *)((int32_t)v7->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v8;
            *(uint64_u *)&g_1423b0dd8 = 0;
            v9 = (*(uint32_u *)(v7->f0x50_64 + 488) & 0x200000) != 0 ? v7 : NULL;
            v10 = (struct s_14035f7a0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
            if (v10->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v10->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            VCALL(v9, 94)(v9, v8, v4, 0, 0, 0) /* likely */;
            sub_14036f1d0(a2, v9, v8, &local_48);
            v11 = (struct s_14035f7a0_32 *)a2->f0x28_64;
            v12 = v11->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a1, a2, a3) /* likely */;
            v13 = (struct s_14035f7a0_35 *)local_30;
            if (v13 == NULL) {
                return;
            }
            v14 = *(uint32_u *)&g_1424f2068;
            if (v14 >= 1) {
                v15 = *(ptr_u *)&g_1424f2060;
                v16 = 0;
                v17 = 0;
                v18 = *(uint64_u *)v15 != (uint64_t)v13;
                v19 = 0;
                do {
                    v20 = v16 + 1;
                    v17 = v17 + 1;
                    while (v17 < v14) {
                        if (v18 != (*(uint64_u *)(v15 + (v17 << 3)) != (uint64_t)v13)) break;
                        v20 = v20 + 1;
                        v17 = v17 + 1;
                    }
                    v21 = v20 - v16;
                    if (v18 == 0) goto continue_b15;
                    if (v19 != v16) {
                        memmove(v15 + ((int64_t)v19 << 3), v15 + ((int64_t)v16 << 3), (int64_t)v21 << 3) /* likely */;
                        v15 = *(ptr_u *)&g_1424f2060;
                        v13 = (struct s_14035f7a0_35 *)local_30;
                    }
                    v19 = v19 + v21;
                continue_b15:
                    v16 = v20;
                    v18 = v18 ^ 1;
                } while (v16 < v14);
                *(uint32_u *)&g_1424f2068 = v19;
            }
            if (v13 == NULL) {
                return;
            }
            v13->f0x8_64 = 0;
            v22 = v13->f0x0_64;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                v13->f0x0_64 = 0;
            }
            sub_14038f780();
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v23 = (struct s_14035f7a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v23->f0x2_8 + v23->f0x0_16;
    return;
}
