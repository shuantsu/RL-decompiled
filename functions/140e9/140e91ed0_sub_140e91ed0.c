/* sub_140e91ed0 @ 0x140e91ed0
 * 135 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e91f05 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e91ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e91ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91ed0_1) == 48, "");

struct s_140e91ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140e91ed0_32 * */
    uint8_t _pad_0x290[104];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91ed0_0) == 764, "");

struct s_140e91ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1696];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[7];
    union { uint32_t f0x6a8_32; float f0x6a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91ed0_32) == 1708, "");

// 0x140e91ed0 sub_140e91ed0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140e91ed0(struct s_140e91ed0_0 *a1, struct s_140e91ed0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e91ed0_32 *v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e91ed0_32 *)a1->f0x288_64;
    if ((v4->f0x6a0_8 & 1) != 0) {
        if (((a1->f0x2f8_32 >> 1) & 1) == (0.0f > v4->f0x6a8_f32)) {
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
