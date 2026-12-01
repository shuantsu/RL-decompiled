/* sub_140e7a0f0 @ 0x140e7a0f0
 * 132 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7a125 (indirect)
 *   0x140e7a12a sub_140f0a540
 *   0x140e7a140 sub_140f485c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7a0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140edd090_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e7a0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a0f0_1) == 48, "");

struct s_140f0a540_0; /* likely: accessed elsewhere (types.h) */

struct s_140e7a0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140e7a0f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a0f0_32) == 1792, "");

struct s_140e7a0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e7a0f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a0f0_33) == 88, "");

struct s_140e7a0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e7a0f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a0f0_34) == 136, "");

// 0x140e7a0f0 sub_140e7a0f0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_140e7a0f0(struct s_140f0a540_0 *a1, struct s_140e7a0f0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v6;
    struct s_140e7a0f0_32 *v4;
    struct s_140e7a0f0_33 *v5;
    struct s_140e7a0f0_34 *v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e7a0f0_32 *)sub_140f0a540(a1);
    if (v4 == NULL) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return;
    }
    v5 = (struct s_140e7a0f0_33 *)v4->f0x6f8_64;
    if (v5 == NULL) {
        *(ptr_u *)a3 = v5;
        return;
    }
    v6 = sub_140f485c0();
    if (v6 == 0) {
        *(ptr_u *)a3 = v5;
        return;
    }
    v7 = (struct s_140e7a0f0_34 *)v5->f0x50_64;
    while (v7 != NULL) {
        if ((uint64_t)v7 == v6) {
            *(ptr_u *)a3 = v5;
            return;
        }
        v7 = (struct s_140e7a0f0_34 *)v7->f0x80_64;
    }
    v5 = NULL;
    *(ptr_u *)a3 = v5;
    return;
}
