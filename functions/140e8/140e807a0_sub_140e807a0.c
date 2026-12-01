/* sub_140e807a0 @ 0x140e807a0
 * 395 bytes, 18 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e807ec (indirect)
 *   0x140e80819 (indirect)
 *   0x140e80844 (indirect)
 *   0x140e8085c sub_140f4c950
 *   0x140e80866 sub_1403378d0
 *   0x140e80875 sub_140f13980
 *   0x140e808c1 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140e807a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e807a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e807a0_1) == 48, "");

struct s_140e807a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e807a0_0) == 108, "");

struct s_140e807a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e807a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e807a0_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140e807a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e807a0_33) == 108, "");

struct s_140e807a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[231];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e807a0_34) == 337, "");

// 0x140e807a0 sub_140e807a0 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140e807a0(struct s_140e807a0_0 *a1, struct s_140e807a0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v14, *v15;
    uint64_t v2, v3, v5, v8, v11, v17, v18, v19;
    struct s_140e807a0_32 *v9;
    uint8_t v10;
    struct s_140f13980_0 *v12;
    struct s_140e807a0_33 *v13;
    struct s_140e807a0_34 *v16;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 4;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_142515660;
    v10 = shadow_1;
    v11 = shadow_2;
    if (v9 == NULL) {
        v12 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v12;
        sub_140f13980(v12);
        v9 = *(ptr_u *)&g_142515660;
    }
    v13 = (struct s_140e807a0_33 *)v9->f0x60_64;
    v14 = (void *)v13->f0x60_64;
    v15 = v14 + ((int64_t)(int32_t)v13->f0x68_32 << 3);
    for (; v14 != v15; v14 = (uint64_t)v14 + 8) {
        v16 = *(ptr_u *)v14;
        if (v16 == NULL || (v16->f0x150_8 & 1) != 0 || (v11 != 0 && v16->f0x60_64 != v11) || (v10 != 4 && v16->f0x68_8 != v10)) continue;
        v17 = VCALL(v16, 78)(v16) /* likely */;
        v18 = a1->f0x60_64;
        v19 = v18 + ((int64_t)(int32_t)a1->f0x68_32 << 2);
        for (;;) {
            if (v18 < v19) {
                if (*(uint32_u *)v18 == (uint32_t)v17) break;
                goto continue_140e808dc;
            }
            *(uint32_u *)a3 = 0;
            return;
        continue_140e808dc:
            v18 = v18 + 4;
        }
        if ((uint32_t)((v18 - a1->f0x60_64) >> 2) == -1) {
            *(uint32_u *)a3 = 0;
            return;
        }
    }
    *(uint32_u *)a3 = 1;
    return;
}
