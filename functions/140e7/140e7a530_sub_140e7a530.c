/* sub_140e7a530 @ 0x140e7a530
 * 296 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7a56b (indirect)
 *   0x140e7a592 (indirect)
 *   0x140e7a5a4 (indirect)
 *   0x140e7a5bf (indirect)
 *   0x140e7a5de memmove (import)
 *   0x140e7a5fb sub_1402d7bd0
 *   0x140e7a62b sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7a530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7a530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a530_1) == 48, "");

struct s_140e7a530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a530_0) == 152, "");

struct s_140e7a530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[68];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a530_32) == 77, "");

// 0x140e7a530 sub_140e7a530 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140e7a530(struct s_140e7a530_0 *a1, struct s_140e7a530_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v8, v9, v10;
    uint8_t v4, v6;
    struct s_140e7a530_32 *v5;
    uint32_t v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0x90_32 < 1) {
        v4 = 1;
        *(uint32_u *)a3 = v4 != 0;
        return;
    }
    v5 = *(ptr_u *)a1->f0x88_64;
    if ((uint32_t)VCALL(v5, 9)(v5) /* likely */ == 0) {
        VCALL(v5, 8)(v5, 1) /* likely */;
    }
    v6 = v5->f0x4c_8;
    if (v6 == 0) {
        v4 = v6;
        *(uint32_u *)a3 = v4 != 0;
        return;
    }
    VCALL(v5, 0)(v5, 1) /* likely */;
    v7 = a1->f0x90_32;
    if (v7 != 1) {
        v8 = a1->f0x88_64;
        memmove(v8, v8 + 8, (int64_t)(int32_t)(v7 - 1) << 3) /* likely */;
    }
    a1->f0x90_32 = a1->f0x90_32 - 1;
    v9 = sub_1402d7bd0(a1->f0x90_32, a1->f0x94_32, 8);
    if ((uint32_t)v9 != a1->f0x94_32) {
        a1->f0x94_32 = v9;
        v10 = a1->f0x88_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x88_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    v4 = v6;
    *(uint32_u *)a3 = v4 != 0;
    return;
}
