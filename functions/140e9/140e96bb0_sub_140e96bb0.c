/* sub_140e96bb0 @ 0x140e96bb0
 * 166 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e96be5 (indirect)
 *   0x140e96be7 sub_140f4fb70
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e96bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e96bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96bb0_1) == 48, "");

struct s_140e96bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96bb0_0) == 284, "");

struct s_140e96bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e96bb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96bb0_32) == 88, "");

struct s_140e96bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e96bb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96bb0_33) == 136, "");

// 0x140e96bb0 sub_140e96bb0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_140e96bb0(struct s_140e96bb0_0 *a1, struct s_140e96bb0_1 *a2, void *a3)
{
    void *v1, *v2, *v7;
    uint64_t v3, v4;
    struct s_140e96bb0_32 *v5;
    int32_t v6, v8, v10;
    struct s_140e96bb0_33 *v9;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = sub_140f4fb70();
    if (v4 == 0) {
        v5 = NULL;
        *(uint32_u *)a3 = v5 != NULL;
        return;
    }
    v6 = a1->f0x118_32;
    if (v6 < 1) {
        v5 = NULL;
        *(uint32_u *)a3 = v5 != NULL;
        return;
    }
    v7 = (void *)a1->f0x110_64;
    v8 = 0;
    do {
        v5 = *(ptr_u *)v7;
        if (v5 == NULL) goto continue_b9;
        v9 = (struct s_140e96bb0_33 *)v5->f0x50_64;
        if (v9 == NULL) goto continue_b9;
        do {
            if ((uint64_t)v9 == v4) {
                *(uint32_u *)a3 = v5 != NULL;
                return;
            }
            v9 = (struct s_140e96bb0_33 *)v9->f0x80_64;
        } while (v9 != NULL);
    continue_b9:
        v10 = v8 + 1;
        v7 = v7 + 8;
        v8 = v10;
    } while (v8 < v6);
    v5 = NULL;
    *(uint32_u *)a3 = v5 != NULL;
    return;
}
