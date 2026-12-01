/* sub_140e8ce20 @ 0x140e8ce20
 * 298 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8ce5a (indirect)
 *   0x140e8ce85 (indirect)
 *   0x140e8ce8c sub_140f4c950
 *   0x140e8ce96 sub_1403378d0
 *   0x140e8ced2 sub_140e9d520
 *   0x140e8cef3 sub_140f07c80
 *   0x140e8cf13 sub_140f4f040
 *   0x140e8cf25 sub_1403c4830
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8ce20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8ce20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8ce20_1) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8ce20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e8ce20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8ce20_32) == 104, "");

struct s_140e8ce20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8ce20_33) == 108, "");

struct s_140e8ce20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8ce20_34) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140e8ce20 sub_140e8ce20 (298 bytes)
// likely: that there is no result (heuristic)
void sub_140e8ce20(uint64_t a1, struct s_140e8ce20_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    int32_t v6;
    struct s_140e8ce20_33 *v7;
    struct s_140e8ce20_34 *v8, *v9;
    struct s_140e9d520_16 *v10;
    uint32_t v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = shadow_1;
    v7 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (v6 < 0 || v6 >= (int32_t)v7->f0x68_32) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = *(ptr_u *)(v7->f0x60_64 + ((int64_t)v6 << 3));
    if (v8 == NULL) {
        v9 = v8;
    } else if ((v8->f0x150_8 & 1) == 0) {
        v9 = v8;
    } else {
        v10 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v8 + 272);
        if (v10 == NULL) {
            v9 = v8;
        } else {
            v11 = *(uint32_u *)&g_1423b0ce0;
            shadow_2 = 0;
            if ((uint32_t)sub_140f07c80(v10, v11, &shadow_2) != 0) {
                v9 = v8;
            } else {
                v9 = (struct s_140e8ce20_34 *)shadow_2;
                if (v9 == NULL) {
                    v9 = v8;
                }
            }
        }
    }
    if (v9 != NULL) {
        *(uint64_u *)a3 = sub_1403c4830(sub_140f4f040(), (void *)v9 + 320, 0);
        return;
    }
    *(uint64_u *)a3 = 0;
    return;
}
