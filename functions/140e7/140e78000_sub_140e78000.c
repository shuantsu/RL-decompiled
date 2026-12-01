/* sub_140e78000 @ 0x140e78000
 * 107 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7802e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e78000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e78000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78000_1) == 48, "");

struct s_140e78000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_140e78000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78000_0) == 296, "");

struct s_140e78000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78000_32) == 116, "");

struct s_140e78000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e78000_34 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78000_33) == 140, "");

struct s_140e78000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78000_34) == 56, "");

// 0x140e78000 sub_140e78000 (107 bytes)
// likely: that there is no result (heuristic)
void sub_140e78000(struct s_140e78000_0 *a1, struct s_140e78000_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e78000_32 *v4;
    struct s_140e78000_33 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e78000_32 *)a1->f0x120_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x70_32 != 0) {
        v5 = *(ptr_u *)v4->f0x68_64;
        if (v5 != NULL && v5->f0x88_32 != 0) {
            *(uint32_u *)(v5->f0x80_64 + 52) = 0;
        }
    }
    return;
}
