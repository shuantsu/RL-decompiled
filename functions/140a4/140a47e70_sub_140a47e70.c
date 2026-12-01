/* sub_140a47e70 @ 0x140a47e70
 * 111 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a47e9e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140a47e70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a47e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47e70_1) == 48, "");

struct s_140a47e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140a47e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47e70_32) == 1912, "");

struct s_140a47e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140a47e70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47e70_33) == 160, "");

struct s_140a47e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47e70_34) == 296, "");

// 0x140a47e70 sub_140a47e70 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140a47e70(uint64_t a1, struct s_140a47e70_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140a47e70_32 *v4;
    struct s_140a47e70_33 *v5;
    struct s_140a47e70_34 *v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 != NULL) {
        v5 = (struct s_140a47e70_33 *)v4->f0x770_64;
        if (v5 != NULL) {
            v6 = (struct s_140a47e70_34 *)v5->f0x98_64;
            if (v6 != NULL) {
                *(uint64_u *)a3 = v6->f0x120_64;
                return;
            }
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}
