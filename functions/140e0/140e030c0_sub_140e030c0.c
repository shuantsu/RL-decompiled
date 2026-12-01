/* sub_140e030c0 @ 0x140e030c0
 * 128 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e030f5 (indirect)
 *   0x140e03109 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e030c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e030c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e030c0_1) == 48, "");

struct s_140e030c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140e030c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e030c0_0) == 224, "");

struct s_140e030c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_140e030c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e030c0_32) == 224, "");

// 0x140e030c0 sub_140e030c0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140e030c0(struct s_140e030c0_0 *a1, struct s_140e030c0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_140e030c0_32 *v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e030c0_32 *)a1->f0xd8_64;
    for (; v4 != NULL; v4 = v4->f0xd8_64) {
        v5 = VCALL(v4, 180)(v4) /* likely */;
        if (v5 != 0) {
            *(uint64_u *)a3 = v5;
            return;
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}
