/* sub_140df2da0 @ 0x140df2da0
 * 289 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df2deb (indirect)
 *   0x140df2e16 (indirect)
 *   0x140df2e9f sub_1403963c0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5b930 u"UGFxDataStore_X::GetObjectRow - object not specified"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df2da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df2da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2da0_1) == 48, "");

struct s_140df2da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2da0_0) == 124, "");

struct s_140df2da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2da0_32) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140df2da0 sub_140df2da0 (289 bytes)
// likely: that there is no result (heuristic)
void sub_140df2da0(struct s_140df2da0_0 *a1, struct s_140df2da0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v9, *v11, *v16;
    uint64_t v2, v6, v10, v14;
    uint8_t v3;
    struct s_140df2da0_32 *v7;
    int32_t v8, v12, v15;
    int64_t v13, v18;
    uint32_t v17;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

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
    v7 = (struct s_140df2da0_32 *)shadow_1;
    if (v7 != NULL) {
        v8 = a1->f0x78_32;
        if (v8 < 1) {
            *(uint32_u *)a3 = 0xffffffff;
            return;
        }
        v9 = (void *)a1->f0x70_64;
        v10 = v7->f0x60_64;
        v11 = v9;
        v12 = 0;
        v13 = 0;
        while (*(uint64_u *)v11 != v10) {
            v13 = v13 + 1;
            if (v13 >= v8) {
                *(uint32_u *)a3 = 0xffffffff;
                return;
            }
            v11 = v11 + 128;
            v12 = v12 + 1;
        }
        v14 = ((int64_t)v12 << 7) + (uint64_t)v9;
        if (v14 == 0) {
            *(uint32_u *)a3 = 0xffffffff;
            return;
        }
        v15 = *(uint32_u *)(v14 + 32);
        if (v15 < 1) {
            *(uint32_u *)a3 = 0xffffffff;
            return;
        }
        v16 = (void *)(*(uint64_u *)(v14 + 24) + 16);
        v17 = 0;
        v18 = 0;
        while (*(uint64_u *)v16 != (uint64_t)v7) {
            v18 = v18 + 1;
            if (v18 >= v15) {
                *(uint32_u *)a3 = 0xffffffff;
                return;
            }
            v16 = v16 + 24;
            v17 = v17 + 1;
        }
        *(uint32_u *)a3 = v17;
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::GetObjectRow - object not specified", v7) /* likely */;
    *(uint32_u *)a3 = 0xffffffff;
    return;
}
