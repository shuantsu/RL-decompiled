/* sub_140e9a570 @ 0x140e9a570
 * 233 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9a5b8 (indirect)
 *   0x140e9a5e3 (indirect)
 *   0x140e9a5ef sub_140f4fe70
 *   0x140e9a5fa sub_140efaee0
 *   0x140e9a607 sub_140f4fe70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9a570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efaee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e9a570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a570_1) == 48, "");

struct s_140efaee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9a570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a570_32) == 144, "");

struct s_140e9a570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e9a570_34 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a570_33) == 136, "");

struct s_140e9a570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e9a570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9a570_34) == 136, "");

// 0x140e9a570 sub_140e9a570 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140e9a570(struct s_140efaee0_0 *a1, struct s_140e9a570_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v10;
    uint8_t v3;
    struct s_140e9a570_32 *v7;
    uint32_t v8;
    struct s_140e9a570_33 *v9;
    struct s_140e9a570_34 *v11;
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
    v7 = (struct s_140e9a570_32 *)shadow_1;
    if (v7 == NULL) {
        v8 = 0;
        *(uint32_u *)a3 = v8;
        return;
    }
    v9 = (struct s_140e9a570_33 *)sub_140efaee0(a1, sub_140f4fe70());
    if (v9 == NULL) {
        v8 = 0;
        *(uint32_u *)a3 = v8;
        return;
    }
    v10 = sub_140f4fe70();
    if (v10 == 0) {
        v8 = v7->f0x88_64 == v9->f0x80_64;
        *(uint32_u *)a3 = v8;
        return;
    }
    v11 = (struct s_140e9a570_34 *)v9->f0x50_64;
    if (v11 == NULL) {
        v8 = 0;
        *(uint32_u *)a3 = v8;
        return;
    }
    do {
        if ((uint64_t)v11 == v10) {
            v8 = v7->f0x88_64 == v9->f0x80_64;
            *(uint32_u *)a3 = v8;
            return;
        }
        v11 = (struct s_140e9a570_34 *)v11->f0x80_64;
    } while (v11 != NULL);
    v8 = 0;
    *(uint32_u *)a3 = v8;
    return;
}
