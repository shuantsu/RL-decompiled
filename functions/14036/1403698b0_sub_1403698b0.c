/* sub_1403698b0 @ 0x1403698b0
 * 426 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036990a (indirect)
 *   0x14036991a sub_140375350
 *   0x14036992f sub_140324820
 *   0x14036995c sub_140324820
 *   0x1403699e9 memmove (import)
 *   0x140369a27 sub_140324820
 *   0x140369a37 sub_1417096b8
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_1403698b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403698b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403698b0_2) == 16, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403698b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403698b0_1) == 48, "");

struct s_1403698b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403698b0_32) == 16, "");

struct s_1403698b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403698b0_33) == 16, "");

// 0x1403698b0 sub_1403698b0 (426 bytes)
// likely: that there is no result (heuristic)
void sub_1403698b0(struct s_1403ad810_0 *a1, struct s_1403698b0_1 *a2, struct s_1403698b0_2 *a3)
{
    void *v1, *v8;
    uint8_t v2;
    struct s_1403698b0_32 *v3;
    uint64_t v4, v5, v15;
    struct s_1403698b0_33 *v6;
    int32_t v7, v9, v12, v13, v14;
    int64_t v10;
    uint32_t v11;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = (struct s_1403698b0_32 *)sub_140375350(&local_48, &local_58, a1);
    if ((void *)a3 != v3) {
        v4 = a3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3->f0x0_64 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        a3->f0x8_32 = v3->f0x8_32;
        a3->f0xc_32 = v3->f0xc_32;
        v3->f0x8_64 = 0;
    }
    local_50 = 0;
    v5 = local_58;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v6 = (struct s_1403698b0_33 *)local_30;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)&g_1424f2068;
    if (v7 >= 1) {
        v8 = *(ptr_u *)&g_1424f2060;
        v9 = 0;
        v10 = 0;
        v11 = *(uint64_u *)v8 != (uint64_t)v6;
        v12 = 0;
        do {
            v13 = v9 + 1;
            v10 = v10 + 1;
            while (v10 < v7) {
                if (v11 != (*(uint64_u *)(v8 + (v10 << 3)) != (uint64_t)v6)) break;
                v13 = v13 + 1;
                v10 = v10 + 1;
            }
            v14 = v13 - v9;
            if (v11 == 0) goto continue_b17;
            if (v12 != v9) {
                memmove(v8 + ((int64_t)v12 << 3), v8 + ((int64_t)v9 << 3), (int64_t)v14 << 3) /* likely */;
                v8 = *(ptr_u *)&g_1424f2060;
                v6 = (struct s_1403698b0_33 *)local_30;
            }
            v12 = v12 + v14;
        continue_b17:
            v9 = v13;
            v11 = v11 ^ 1;
        } while (v9 < v7);
        *(uint32_u *)&g_1424f2068 = v12;
    }
    if (v6 != NULL) {
        v6->f0x8_64 = 0;
        v15 = v6->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            v6->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
