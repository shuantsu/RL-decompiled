/* sub_140e910b0 @ 0x140e910b0
 * 189 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e910ea (indirect)
 *   0x140e910f5 sub_140f030d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e910b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e910b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e910b0_1) == 48, "");

struct s_140e910b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140e910b0_32 * */
    uint8_t _pad_0x808[200];
    uint32_t f0x8d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e910b0_0) == 2260, "");

struct s_140e910b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e910b0_32) == 172, "");

struct s_140e910b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e910b0_33) == 353, "");

// 0x140e910b0 sub_140e910b0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140e910b0(struct s_140e910b0_0 *a1, struct s_140e910b0_1 *a2, void *a3)
{
    void *v1, *v2, *v7;
    uint64_t v3, v8, v9;
    int32_t v4, v6, v10;
    struct s_140e910b0_32 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0x8d0_32;
    if ((int32_t)sub_140f030d0(a1) < v4) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v5 = (struct s_140e910b0_32 *)a1->f0x800_64;
    if (v5 == NULL) {
        *(uint32_u *)a3 = 1;
        return;
    }
    v6 = v5->f0xa8_32;
    if (v6 >= 1) {
        v7 = (void *)v5->f0xa0_64;
        v8 = 0;
        v9 = v6;
        do {
            v10 = (*(uint8_t *)(*(uint64_u *)v7 + 352) & 2) == 0 ? (uint32_t)v8 : (uint32_t)(v8 + 1);
            v7 = v7 + 8;
            v8 = (uint32_t)v10;
            v9 = v9 - 1;
        } while (v9 != 0);
        if (v10 > 1) {
            *(uint32_u *)a3 = 0;
            return;
        }
    }
    *(uint32_u *)a3 = 1;
    return;
}
