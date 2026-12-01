/* sub_140d91070 @ 0x140d91070
 * 245 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d910b1 (indirect)
 *   0x140d910dc (indirect)
 *   0x140d910fe (indirect)
 *   0x140d91142 sub_140da77a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d91070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d91070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91070_1) == 48, "");

struct s_140d91070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91070_0) == 300, "");

struct s_140d91070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91070_32) == 1888, "");

// 0x140d91070 sub_140d91070 (245 bytes)
// likely: that there is no result (heuristic)
void sub_140d91070(struct s_140d91070_0 *a1, struct s_140d91070_1 *a2)
{
    void *v1, *v4, *v5, *v9;
    uint64_t v2, v3, v6, v8, v11;
    struct s_140d91070_32 *v7;
    int32_t v10, v13;
    uint32_t v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424fb810;
    v8 = shadow_1;
    if (v7 == NULL) {
        return;
    }
    v9 = (void *)v7->f0x758_64;
    if (v9 == NULL) {
        return;
    }
    if (VCALL(v9, 86)(v9) /* likely */ == 0 || (a1->f0xb8_8 & 2) == 0 || v8 == 0) {
        return;
    }
    v10 = a1->f0x128_32 - 1;
    if (v10 < 0) {
        return;
    }
    v11 = (int64_t)v10 << 4;
    v12 = v10;
    do {
        if (*(uint64_u *)(v11 + a1->f0x120_64) == v8) {
            sub_140da77a0(a1, v12);
        }
        v13 = v12 - 1;
        v11 = v11 - 16;
        v12 = v13;
    } while ((int32_t)v12 > -1);
    return;
}
