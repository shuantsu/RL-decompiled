/* sub_140e83890 @ 0x140e83890
 * 274 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e838d6 (indirect)
 *   0x140e83901 (indirect)
 *   0x140e83931 sub_140e9d520
 *   0x140e83952 sub_140f07c80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e83890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e83890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83890_1) == 48, "");

struct s_140e83890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83890_0) == 108, "");

struct s_140e83890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e83890_32) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140e83890 sub_140e83890 (274 bytes)
// likely: that there is no result (heuristic)
void sub_140e83890(struct s_140e83890_0 *a1, struct s_140e83890_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v11;
    uint8_t v3;
    int32_t v7;
    struct s_140e83890_32 *v8;
    struct s_140e9d520_16 *v9;
    uint32_t v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    if (v7 < 0 || v7 >= (int32_t)a1->f0x68_32) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v7 << 3));
    if (v8 == NULL || (v8->f0x150_8 & 1) == 0) {
        *(ptr_u *)a3 = v8;
        return;
    }
    v9 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v8 + 272);
    if (v9 != NULL) {
        v10 = *(uint32_u *)&g_1423b0ce0;
        shadow_1 = 0;
        if ((uint32_t)sub_140f07c80(v9, v10, &shadow_1) == 0) {
            v11 = shadow_1;
            if (v11 != 0) {
                *(uint64_u *)a3 = v11;
                return;
            }
        }
    }
    *(ptr_u *)a3 = v8;
    return;
}
