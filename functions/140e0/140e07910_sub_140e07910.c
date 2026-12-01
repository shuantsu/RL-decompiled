/* sub_140e07910 @ 0x140e07910
 * 283 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e07952 (indirect)
 *   0x140e07977 (indirect)
 *   0x140e079a2 (indirect)
 *   0x140e079f4 sub_14060dcb0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e07910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07910_1) == 48, "");

struct s_140e07910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_140e07910_33 * */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07910_0) == 364, "");

struct s_140e07910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07910_32) == 8, "");

struct s_140e07910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07910_33) == 16, "");

// 0x140e07910 sub_140e07910 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140e07910(struct s_140e07910_0 *a1, struct s_140e07910_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8, v9, v15;
    uint32_t v10;
    struct s_140e07910_32 *v11;
    struct s_140e07910_33 *v12;
    int32_t v13, v14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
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
    v9 = shadow_3;
    v10 = shadow_1;
    if (v9 == 0) {
        return;
    }
    if ((int32_t)a1->f0x168_32 < 1) {
        v11 = (void *)a1 + 352;
    } else {
        v12 = (struct s_140e07910_33 *)a1->f0x160_64;
        v13 = 0;
        do {
            if (v12->f0x0_64 == v9 && v12->f0x8_8 == 1) {
                v12->f0xc_32 = v10;
                return;
            }
            v14 = v13 + 1;
            v12 = (void *)v12 + 72;
            v13 = v14;
        } while (v13 < (int32_t)a1->f0x168_32);
        v11 = (void *)a1 + 352;
    }
    v15 = (int64_t)(int32_t)sub_14060dcb0(v11, 1) * 72;
    *(uint64_u *)(v11->f0x0_64 + v15) = v9;
    *(uint8_t *)(v11->f0x0_64 + v15 + 8) = 1;
    *(uint32_u *)(v11->f0x0_64 + v15 + 12) = v10;
    return;
}
