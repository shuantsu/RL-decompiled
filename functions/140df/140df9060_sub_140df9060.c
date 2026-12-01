/* sub_140df9060 @ 0x140df9060
 * 545 bytes, 20 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df90a3 (indirect)
 *   0x140df90ce (indirect)
 *   0x140df90e4 (indirect)
 *   0x140df915c sub_1403a9c70
 *   0x140df9172 (indirect)
 *   0x140df919c sub_1402d7bd0
 *   0x140df91c4 sub_140324c10
 *   0x140df91e1 sub_140e5ffa0
 *   0x140df920e (indirect)
 *   0x140df9240 sub_140e60920
 *   0x140df926d sub_1403963c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4dfb0 u"GFxEngine_X::GetShell called with NULL player!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512c00 g_142512c00 read 8
 *   0x142513020 g_142513020 read 8
 * interface:
 *   signature: void sub_140df9060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df9060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9060_1) == 48, "");

struct s_140df9060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[288];
    uint64_t f0x128_64;
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9060_0) == 320, "");

struct s_140df9060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9060_32) == 168, "");

struct s_140e5ffa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df9060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9060_33) == 204, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140df9060 sub_140df9060 (545 bytes)
// likely: that there is no result (heuristic)
void sub_140df9060(struct s_140df9060_0 *a1, struct s_140df9060_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v9, *v14, *v23;
    uint64_t v2, v6, v12, v15, v16, v21, v22, v24;
    uint8_t v3;
    int32_t v8, v11, v17, v18, v20;
    int64_t v10;
    struct s_140df9060_33 *v13;
    struct s_140e5ffa0_0 *v19;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)shadow_1;
    if (v7 != NULL) {
        if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ != 1) {
            v8 = a1->f0x138_32;
            if (v8 >= 1) {
                v9 = (void *)a1->f0x130_64;
                v10 = 0;
                v11 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(v9 + (v10 << 3)) + 160) != (uint64_t)v7) goto continue_140df9121;
                    v12 = (int64_t)v11 << 3;
                    v13 = *(ptr_u *)(v9 + v12);
                    if (v13->f0xc8_32 == 0) {
                        sub_140e60920(v13);
                    }
                    *(uint64_u *)a3 = *(uint64_u *)(v12 + a1->f0x130_64);
                    return;
                continue_140df9121:
                    v10 = v10 + 1;
                    v11 = v11 + 1;
                } while (v10 < v8);
            }
            if (a1->f0x128_64 == 0) {
                *(uint64_u *)a3 = 0;
                return;
            }
            v14 = (void *)a1->f0x0_64;
            v15 = *(uint64_u *)&g_142512c00;
            shadow_2 = 0;
            v16 = *(uint64_u *)(v14 + 536);
            ((fn_t)v16)(a1, sub_1403a9c70(a1, v15, 0), &shadow_2, 0) /* likely */;
            v17 = a1->f0x138_32;
            v18 = a1->f0x13c_32;
            v19 = (struct s_140e5ffa0_0 *)shadow_2;
            v20 = v17 + 1;
            a1->f0x138_32 = v20;
            if (v20 > v18) {
                v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v18, 8);
                a1->f0x13c_32 = v21;
                v22 = a1->f0x130_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a1->f0x130_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x130_64 + ((int64_t)v17 << 3)) = v19;
            sub_140e5ffa0(v19, v7);
            v23 = (void *)a1->f0x0_64;
            v24 = *(uint64_u *)&g_142513020;
            local_38 = (uint64_t)a1;
            local_30 = (uint64_t)v19;
            VTCALL(v23, 69)(a1, v24, (void *)a1 + 344, &local_38, 0) /* likely */;
            *(ptr_u *)a3 = v19;
            return;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GFxEngine_X::GetShell called with NULL player!") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
