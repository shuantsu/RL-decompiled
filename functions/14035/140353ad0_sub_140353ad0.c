/* sub_140353ad0 @ 0x140353ad0
 * 152 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140353b05 (indirect)
 *   0x140353b40 sub_1403a6150
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140353ad0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140353ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140353ad0_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353ad0_1) == 48, "");

struct s_140353ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353ad0_32) == 80, "");

struct s_140353ad0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353ad0_33) == 8, "");

// 0x140353ad0 sub_140353ad0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_140353ad0(uint64_t a1, struct s_140353ad0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140353ad0_32 *v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140353ad0_32 *)a2->f0x18_64;
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    if (v4->f0x38_32 == -1) {
        *(uint64_u *)a3 = *(uint64_u *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        return;
    }
    *(uint64_u *)a3 = v4->f0x48_64;
    return;
}
