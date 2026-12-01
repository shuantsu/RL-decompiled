/* sub_140e75210 @ 0x140e75210
 * 124 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e75245 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e75210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e75210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75210_1) == 48, "");

struct s_140e75210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[220];
    uint64_t f0x150_64; /* struct s_140e75210_32 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75210_0) == 348, "");

struct s_140e75210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75210_32) == 344, "");

// 0x140e75210 sub_140e75210 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140e75210(struct s_140e75210_0 *a1, struct s_140e75210_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e75210_32 *v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e75210_32 *)a1->f0x150_64;
    if (v4 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    *(float_u *)a3 = *(float_u *)(v4->f0x150_64 + ((int64_t)(int32_t)a1->f0x158_32 << 2)) * a1->f0x70_f32;
    return;
}
