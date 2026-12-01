/* sub_140def990 @ 0x140def990
 * 118 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140def9c2 (indirect)
 *   0x140def9ed sub_1402f6510
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140def990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140def990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def990_1) == 48, "");

struct s_140def990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140def990_32 * */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def990_0) == 132, "");

struct s_140def990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def990_32) == 29, "");

// 0x140def990 sub_140def990 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140def990(struct s_140def990_0 *a1, struct s_140def990_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_140def990_32 *v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140def990_32 *)a1->f0x78_64;
    v5 = ((int64_t)(int32_t)a1->f0x80_32 << 5) + (uint64_t)v4;
    if ((uint64_t)v4 == v5) {
        return;
    }
    do {
        if ((v4->f0x1c_8 & 1) != 0) {
            sub_1402f6510(v4->f0x18_32, (void *)v4 + 8);
        }
        v4 = (void *)v4 + 32;
    } while ((uint64_t)v4 != v5);
    return;
}
