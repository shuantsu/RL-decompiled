/* sub_1416ec670 @ 0x1416ec670
 * 93 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ec6a5 (indirect)
 *   0x1416ec6ab (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416ec670(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416f2810_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416ec670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct s_1416ec670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec670_32) == 416, "");

struct s_1416ec670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ec670_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec670_33) == 16, "");

struct s_1416ec670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec670_34) == 40, "");

// 0x1416ec670 sub_1416ec670 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1416ec670(void *a1)
{
    uint64_t v1;
    struct s_1416ec670_33 *v2;

    v1 = *(uint64_u *)a1 + 408;
    v2 = *(ptr_u *)v1;
    while (v2 != NULL) {
        *(uint64_u *)v1 = v2->f0x8_64;
        ((fn_t)*(uint64_u *)(v2->f0x0_64 + 32))(a1, v2) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        v2 = *(ptr_u *)v1;
    }
    return;
}
